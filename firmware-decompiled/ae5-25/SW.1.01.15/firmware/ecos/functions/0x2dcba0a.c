// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02dcba0a
// 地址：0x2dcba0a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcba0a(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    iVar1 = FUN_ram_02dcc3be(*(undefined4 *)(param_1 + 0x6cc));
    return iVar1 != 0;
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Stop",0x9d9,
                   "PE_ES_Stop cannt be called when this is configured as decoder api.\n");
  return true;
}
