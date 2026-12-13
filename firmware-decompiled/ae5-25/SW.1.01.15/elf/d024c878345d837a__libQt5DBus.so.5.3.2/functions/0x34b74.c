// 功能：功能未能确认；函数体调用了 FUN_00036060、FUN_00022ea8。
// 名称：FUN_00034b74
// 地址：0x34b74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00034b74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = FUN_00036060(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    param_4 = (undefined4 *)(iVar1 + 0x10);
  }
  *param_1 = *param_4;
  FUN_00022ea8();
  return param_1;
}
