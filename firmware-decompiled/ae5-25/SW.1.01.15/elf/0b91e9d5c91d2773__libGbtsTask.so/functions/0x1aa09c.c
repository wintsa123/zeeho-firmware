// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_Scan32Single、CsrBtCmL2caConftabExtendedFeatures、BKV_JumpToKey、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa09c
// 地址：0x1aa09c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001aa09c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = returnAclConnectionElement
                    (param_1,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
                     &local_20);
  if (iVar1 != 0xff) {
    iVar1 = *(int *)(local_20 + 0x48);
    if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
      iVar2 = BKV_Scan32Single(param_2 + 0x30,0x420,&local_24);
      if (iVar2 == 0) {
        CsrBtCmL2caConftabExtendedFeatures(*(undefined4 *)(param_2 + 0x30),param_2 + 0x34,iVar1);
      }
      else {
        iVar2 = BKV_JumpToKey(param_2 + 0x30,0x420,0);
        if (iVar2 != 0) {
          iVar2 = *(int *)(param_2 + 0x30);
          *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_2 + 0x36) * 2) = 0x420;
          *(short *)(iVar2 + (*(ushort *)(param_2 + 0x36) + 1) * 2) = (short)((uint)iVar1 >> 0x10);
          *(short *)(iVar2 + (*(ushort *)(param_2 + 0x36) + 2) * 2) = (short)iVar1;
        }
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
