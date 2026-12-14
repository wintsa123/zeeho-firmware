// 功能：实现 CsrBtScPasskeyResLocalCancelledBondingS：处理相关业务逻辑；调用 CsrBtCmScDmPinRequestNegRes、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPasskeyResLocalCancelledBondingS
// 地址：0x18484c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResLocalCancelledBondingS(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtCmScDmPinRequestNegRes(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x144) = 2;
  *(undefined1 *)(param_1 + 0x143) = 5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
