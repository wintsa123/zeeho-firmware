// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：returnIndexToThisBdAddr
// 地址：0x196eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnIndexToThisBdAddr(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;

  param_1 = param_1 + 0x630;
  uVar2 = 0;
  local_14 = __stack_chk_guard;
  local_20 = param_2;
  uStack_1c = param_3;
  do {
    iVar1 = CsrBtBdAddrEq(param_1,&local_20);
    if (iVar1 == 1) {
      uVar2 = uVar2 & 0xff;
      goto LAB_00196f20;
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0x30;
  } while (uVar2 != 8);
  uVar2 = 0xff;
LAB_00196f20:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
