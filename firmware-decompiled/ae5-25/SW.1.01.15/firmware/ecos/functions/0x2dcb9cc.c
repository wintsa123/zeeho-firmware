// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02dcb9cc
// 地址：0x2dcb9cc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcb9cc(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    iVar1 = FUN_ram_02dcc3a2(*(undefined4 *)(param_1 + 0x6cc));
    return iVar1 != 0;
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Start",0x9c1,
                   "PE_ES_Start cannt be called when this is configured as decoder api.\n");
  return true;
}
