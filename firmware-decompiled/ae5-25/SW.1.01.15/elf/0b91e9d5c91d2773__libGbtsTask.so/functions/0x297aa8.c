// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrAmIssueAmGetChipVer 的调用。
// 名称：CsrAmInit
// 地址：0x297aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInit(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)CsrPmemAlloc(0x60);
  pvVar1 = memset(pvVar1,0,0x60);
  *param_1 = pvVar1;
  FUN_00297a64();
  CsrAmIssueAmGetChipVer();
  *(code **)((int)pvVar1 + 0x38) = CsrAmGetChipVersionCfm;
  return;
}
