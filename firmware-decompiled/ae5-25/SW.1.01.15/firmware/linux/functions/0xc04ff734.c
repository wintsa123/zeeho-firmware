// 功能：持锁完成密钥实例化与链接：加锁调用 type->instantiate 构造 payload，成功则置 INSTANTIATED 标志、更新时间，再用 __key_link 链入 keyring，失败则吊销并通过 wake_up_bit 唤醒等待者。
// 名称：__key_instantiate_and_link
// 地址：0xc04ff734
// 组件：Linux
// 反编译器：Ghidra 12.2

int __key_instantiate_and_link(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  byte in_Q;
  uint in_cpsr;

  iVar2 = param_4;
  mutex_lock(&DAT_c081a860);
  if (*(short *)(param_1 + 0x40) == 0) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x48) + 0x14);
    iVar2 = (*pcVar4)(param_1,param_2,0,pcVar4,iVar2);
    if (iVar2 == 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x20) + 0x20);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      *(undefined2 *)(param_1 + 0x40) = 1;
      in_Q = in_Q | 4;
      disableIRQinterrupts();
      uVar5 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x44) = uVar5 & 0xfffffff7;
      if (param_3 != 0) {
        iVar6 = *(uint *)(param_3 + 0x44) << 0x17;
        if (iVar6 < 0) {
          in_Q = (iVar6 == 0) << 3 | 0x10U | ((*(uint *)(param_3 + 0x44) & 0x200) != 0) << 2 |
                 ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0;
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x100;
        }
        __key_link(param_1,param_5,(uint)in_Q << 0x1b);
      }
      if (param_4 != 0) {
        key_revoke(param_4);
      }
      iVar6 = *(int *)(param_2 + 0x20);
      if (iVar6 != 0x7fffffff) {
        *(int *)(param_1 + 0x28) = iVar6;
        key_schedule_gc(iVar6 + 300);
      }
      mutex_unlock(&DAT_c081a860);
      if ((uVar5 & 8) != 0) {
        wake_up_bit(param_1 + 0x44,3);
        return 0;
      }
    }
    else {
      mutex_unlock(&DAT_c081a860);
    }
  }
  else {
    iVar2 = -0x10;
    mutex_unlock(&DAT_c081a860);
  }
  return iVar2;
}
