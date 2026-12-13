// 功能：功能未能确认；可见对 CsrCharStringSerLen 的调用。
// 名称：CsrBtHfGetAllStatusIndicatorsCfmSizeof
// 地址：0x220c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfGetAllStatusIndicatorsCfmSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 8));
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar2 = iVar3 + iVar2 + 0x14;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
