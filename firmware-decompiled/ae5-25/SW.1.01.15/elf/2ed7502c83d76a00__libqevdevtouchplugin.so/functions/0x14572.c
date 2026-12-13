// 功能：功能未能确认；函数体调用了 FUN_0001452e。
// 名称：FUN_00014572
// 地址：0x14572
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

bool FUN_00014572(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001452e(param_1,param_2,0);
  return *piVar1 != *param_1;
}
