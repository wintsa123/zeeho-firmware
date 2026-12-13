// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// 名称：FUN_0002a9b4
// 地址：0x2a9b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a9b4(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = sqlite3_realloc(*param_2,param_3 << 4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 7;
  }
  memset((void *)(iVar1 + *param_1 * 0x10),0,(param_3 - *param_1) * 0x10);
  *param_2 = iVar1;
  *param_1 = param_3;
  return 0;
}
