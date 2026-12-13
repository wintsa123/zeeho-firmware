// 功能：功能未能确认；可见对 CsrCmnListIterate 的调用。
// 名称：CsrBtHoghWriteControlPoint
// 地址：0x2e7ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghWriteControlPoint(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + 2);
  if ((*(char *)(param_1 + 0x26) == '\x04') && (*(char *)(param_1 + 0xa0) != cVar1)) {
    CsrCmnListIterate(param_1 + 0x50,&DAT_002e7881,param_1);
    *(char *)(param_1 + 0xa0) = cVar1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
