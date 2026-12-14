// 功能：发送MLD组成员报告：在关闭BH的情况下遍历组播组，用add_grec生成报告记录并由mld_sendpack发出，按MLDv1/v2模式选择记录格式。
// 名称：mld_send_report
// 地址：0xc06b23bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_send_report(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_18;
  uint uStack_14;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 == 0) {
      __local_bh_enable_ip(0xc06b2408,0x200);
      return;
    }
    iVar1 = 0;
    do {
      uVar3 = *(uint *)(iVar4 + 0x48) & 8;
      if (uVar3 == 0) {
        *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
        if (*(int *)(iVar4 + 0x28) == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
        }
        uStack_18 = uVar3;
        uStack_14 = uVar3;
        iVar1 = add_grec(iVar1,iVar4,uVar2);
        __local_bh_enable_ip(0xc06b2436,0x200);
      }
      iVar4 = *(int *)(iVar4 + 0x14);
    } while (iVar4 != 0);
  }
  else {
    *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
    uStack_14 = 0;
    uStack_18 = 0;
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    iVar1 = add_grec(0,param_2,uVar2);
    __local_bh_enable_ip(0xc06b23da,0x200);
  }
  __local_bh_enable_ip(0xc06b2408,0x200);
  if (iVar1 == 0) {
    return;
  }
  mld_sendpack(iVar1);
  return;
}
