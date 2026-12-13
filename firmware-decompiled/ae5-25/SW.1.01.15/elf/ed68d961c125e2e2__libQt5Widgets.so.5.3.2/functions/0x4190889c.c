// 功能：功能未能确认；函数体调用了 FUN_4186e0e4、FUN_418ddac8。
// 名称：FUN_4190889c
// 地址：0x4190889c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4190889c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4190889c_1_41a2c104;
  FUN_4186e0e4(param_1 + 99);
  *param_1 = &PTR_FUN_41906cb4_1_41a2c09c;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x10))();
  }
  FUN_418ddac8(param_1);
  return param_1;
}
