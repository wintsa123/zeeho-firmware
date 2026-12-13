// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListInit 的调用。
// 名称：CsrBtSdGattDbAllocateInstance
// 地址：0x195568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void * CsrBtSdGattDbAllocateInstance(void)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x4c);
  pvVar2 = memset(pvVar2,0,0x4c);
  CsrCmnListInit(pvVar2,0,&DAT_00194955,&DAT_00194809);
  CsrCmnListInit((int)pvVar2 + 0x18,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar2;
}
