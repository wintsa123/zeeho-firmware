// 功能：功能未能确认；函数体调用了 FUN_00013fa2、FUN_000143ce。
// 名称：FUN_0001448c
// 地址：0x1448c
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

int * FUN_0001448c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_00013fa2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_000143ce(param_1);
  }
  return param_1;
}
