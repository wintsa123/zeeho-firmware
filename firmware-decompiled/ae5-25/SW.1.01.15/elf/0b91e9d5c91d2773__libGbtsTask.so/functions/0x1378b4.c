// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtBdAddrZero 的调用。
// 名称：CsrBtPacAppInit
// 地址：0x1378b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAppInit(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x15c);
  pvVar3 = memset(pvVar3,0,0x15c);
  *param_1 = pvVar3;
  pbapAppInstData = pvVar3;
  CsrBtBdAddrZero((int)pvVar3 + 0x10);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar3 + 0x40) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001374f8(pvVar3);
  return;
}
