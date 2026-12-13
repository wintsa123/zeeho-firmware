// 功能：功能未能确认；函数体调用了 FUN_000337dc、FUN_0004afa8。
// 名称：FUN_000350b4
// 地址：0x350b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000350b4(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = FUN_000337dc();
  if (((iVar1 == 0) && (*param_2 != '\0')) && (**(int **)(param_1 + 0x10c) != 0)) {
    FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
  }
  return iVar1;
}
