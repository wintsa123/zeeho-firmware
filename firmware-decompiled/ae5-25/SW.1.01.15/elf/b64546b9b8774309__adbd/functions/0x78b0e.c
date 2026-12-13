// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00078b0e
// 地址：0x78b0e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00078b0e(undefined4 param_1,int param_2)

{
  int iVar1;
  char *local_c;

  if (param_2 == -1) {
    local_c = "BOOL ABSENT";
  }
  else if (param_2 == 0) {
    local_c = "FALSE";
  }
  else {
    local_c = "TRUE";
  }
  iVar1 = FUN_0003dcba(param_1,local_c);
  return 0 < iVar1;
}
