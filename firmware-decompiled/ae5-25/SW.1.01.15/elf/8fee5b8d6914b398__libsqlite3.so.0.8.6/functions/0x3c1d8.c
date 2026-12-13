// 功能：功能未能确认；函数体调用了 FUN_0002e494、FUN_000355e4。
// 名称：FUN_0003c1d8
// 地址：0x3c1d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003c1d8(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = FUN_0002e494(*param_1,param_2,0);
  if ((param_5 != -1 || param_4 != 0) && (*(char *)(*param_1 + 0x99) == '\0')) {
    FUN_000355e4(param_1,"syntax error after column name \"%.*s\"",param_3[1],*param_3);
  }
  if (iVar1 != 0) {
    FUN_00023f40(param_1,iVar1,param_3,param_3 + 1,1);
  }
  return iVar1;
}
