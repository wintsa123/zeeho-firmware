// 功能：功能未能确认；可见对 tbdaddr_eq 的调用。
// 名称：CsrBtGattSubscribeInstFindId
// 地址：0x2e27f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSubscribeInstFindId(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = tbdaddr_eq(param_1 + 8);
  bVar2 = false;
  if (iVar3 != 0) {
    bVar2 = *(short *)(param_1 + 0x14) == *(short *)(param_2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
