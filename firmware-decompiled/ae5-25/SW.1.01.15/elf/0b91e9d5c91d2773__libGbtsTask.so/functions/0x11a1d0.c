// 功能：功能未能确认；可见对 CsrPmemAlloc、av2InitInstanceData 的调用。
// 名称：CsrBtAvAppInit
// 地址：0x11a1d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAppInit(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x130);
  *param_1 = __s;
  Av2Instance = __s;
  memset(__s,0,0x130);
  av2InitInstanceData(__s);
  filtersSetup(__s);
  uVar2 = CsrStrDup("av2_dump.raw");
  *(undefined4 *)((int)__s + 300) = uVar2;
  startActivate(__s);
  startActivate(__s);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  startActivate(__s);
  return;
}
