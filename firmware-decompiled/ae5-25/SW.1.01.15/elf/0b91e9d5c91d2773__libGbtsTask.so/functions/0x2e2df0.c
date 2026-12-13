// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListIterate 的调用。
// 名称：CsrBtGattAppScanRspWhitelistStatusHandler
// 地址：0x2e2df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppScanRspWhitelistStatusHandler(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  iVar2 = param_1 + 0x28;
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(iVar2,CsrBtGattAppIsScanRspWhitelistActive,param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0xb2) == '\0') {
      *(undefined1 *)(param_1 + 0xb2) = 1;
      local_20 = 1;
      local_24 = param_2;
      CsrCmnListIterate(iVar2,&DAT_002e297d,&local_24);
    }
  }
  else if (*(char *)(param_1 + 0xb2) != '\0') {
    *(undefined1 *)(param_1 + 0xb2) = 0;
    local_20 = 0;
    local_24 = param_2;
    CsrCmnListIterate(iVar2,&DAT_002e297d,&local_24);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
