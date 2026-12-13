// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：CsrBtAncsAppHandleCmPrim
// 地址：0x2c8290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAncsAppHandleCmPrim(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  iVar1 = __stack_chk_guard;
  psVar3 = *(short **)(param_1 + 0x1c);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtAncsAppHandleCmPrim:%d",*psVar3);
  }
  if (*psVar3 == -0x7afa) {
    *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
