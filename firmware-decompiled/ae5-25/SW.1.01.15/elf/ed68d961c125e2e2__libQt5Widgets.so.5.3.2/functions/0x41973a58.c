// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41973a58
// 地址：0x41973a58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41973a58(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0xa8);
  FUN_41973910(pvVar1,param_2);
  FUN_41975c4c(param_1,pvVar1,param_2);
  *param_1 = &PTR_LAB_4197387c_1_41a2f48c;
  return param_1;
}
