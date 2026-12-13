// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListInit 的调用。
// 名称：CsrBtAvrcpImagingInit
// 地址：0x1734f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingInit(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x20);
  pvVar2 = memset(pvVar2,0,0x20);
  *param_1 = pvVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListInit((int)pvVar2 + 8,0,0,ImagingClientInstanceCleanupCallback);
  return;
}
