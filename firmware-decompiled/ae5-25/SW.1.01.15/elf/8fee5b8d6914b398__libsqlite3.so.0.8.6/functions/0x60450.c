// 功能：功能未能确认；函数体调用了 FUN_0006038c。
// 名称：FUN_00060450
// 地址：0x60450
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00060450(int *param_1)

{
  int iVar1;

  if ((*(char *)(*param_1 + 0x99) == '\0') &&
     (iVar1 = FUN_0006038c(*param_1,param_1 + 1), iVar1 != 0)) {
    param_1[3] = iVar1;
    param_1[9] = param_1[9] + 1;
    return iVar1;
  }
  return 0;
}
