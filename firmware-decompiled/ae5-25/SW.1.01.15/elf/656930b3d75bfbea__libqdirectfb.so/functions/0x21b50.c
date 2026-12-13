// 功能：功能未能确认；函数体调用了 FUN_0001dac2、FUN_00021a80。
// 名称：FUN_00021b50
// 地址：0x21b50
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

int * FUN_00021b50(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_0001dac2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_00021a80(param_1);
  }
  return param_1;
}
