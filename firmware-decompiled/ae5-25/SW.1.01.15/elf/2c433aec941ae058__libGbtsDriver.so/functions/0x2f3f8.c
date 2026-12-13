// 功能：功能未能确认；可见对 driver_get_log_level、driver_CsrPmemAlloc 的调用。
// 名称：download_patch_nxp
// 地址：0x2f3f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void download_patch_nxp(void)

{
  int iVar1;
  undefined2 *puVar2;

  DAT_00143bc4 = 1;
  patch_done = 0;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s patch over%s","download_patch_nxp","\n");
  }
  puVar2 = (undefined2 *)driver_CsrPmemAlloc(3);
  *puVar2 = 0xc03;
  *(undefined1 *)(puVar2 + 1) = 0;
  driver_CsrHciCommandReqSend(3,puVar2);
  return;
}
