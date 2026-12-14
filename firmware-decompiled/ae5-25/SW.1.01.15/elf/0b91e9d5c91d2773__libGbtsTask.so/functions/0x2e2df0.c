// 功能：实现 CsrBtGattAppScanRspWhitelistStatusHandler：解析输入并执行相应处理流程；调用 CsrCmnListSearch、CsrCmnListIterate、__stack_chk_fail，操作全局量 DAT_002e297d，根据条件分支处理，读写参数对象字段。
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
