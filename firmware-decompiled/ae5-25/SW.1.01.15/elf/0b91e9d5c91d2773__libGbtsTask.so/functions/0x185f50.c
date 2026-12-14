// 功能：实现 CsrBtScSspPasskeyResHandler：处理相关业务逻辑；调用 CsrBtScSspPasskeyResLocalBondingS、CsrBtScSspPasskeyResBondingS、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspPasskeyResHandler
// 地址：0x185f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspPasskeyResHandler(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)*(byte *)(param_1 + 4);
  if (uVar2 == 2) {
    CsrBtScSspPasskeyResLocalBondingS();
  }
  else if ((uVar2 == 3) || (uVar2 - 5 < 2)) {
    CsrBtScSspPasskeyResBondingS(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
