// 功能：功能未能确认；可见对 fwrite、fseek 的调用。
// 名称：FUN_00014580
// 地址：0x14580
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

bool FUN_00014580(int param_1,long param_2,int param_3)

{
  int iVar1;

  if (*(FILE **)(param_1 + 4) == (FILE *)0x0) {
    fwrite("[AST][ERR]File is NOT open.\n",1,0x1c,stdout);
    return false;
  }
  if ((param_3 != 1) && (param_3 != 2)) {
    param_3 = 0;
  }
  iVar1 = fseek(*(FILE **)(param_1 + 4),param_2,param_3);
  return iVar1 == 0;
}
