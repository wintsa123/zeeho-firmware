// 功能：功能未能确认；函数体调用了 FUN_4187385a。
// 名称：FUN_418fe702
// 地址：0x418fe702
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418fe702(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_4187385a(*param_2);
  uVar2 = FUN_4187385a(param_2[1]);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
