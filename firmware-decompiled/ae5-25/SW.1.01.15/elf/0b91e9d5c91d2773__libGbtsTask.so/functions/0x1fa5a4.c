// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrUint16Des 的调用。
// 名称：FUN_001fa5a4
// 地址：0x1fa5a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * FUN_001fa5a4(void)

{
  void *pvVar1;
  int unaff_r5;
  int *unaff_r7;
  int in_stack_00000004;

  pvVar1 = (void *)CsrPmemAlloc();
  pvVar1 = memset(pvVar1,unaff_r5,0x10);
  CsrUint16Des();
  CsrUint16Des((int)pvVar1 + 2);
  CsrUint32Des((int)pvVar1 + 4);
  CsrUint8Des((int)pvVar1 + 8);
  CsrUint16Des((int)pvVar1 + 10);
  CsrUint16Des((int)pvVar1 + 0xc);
  if (in_stack_00000004 != *unaff_r7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar1;
}
