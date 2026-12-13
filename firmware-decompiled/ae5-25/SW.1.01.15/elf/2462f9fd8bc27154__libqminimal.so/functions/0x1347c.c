// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0001347c
// 地址：0x1347c
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001347c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001347c_1_00024d9c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}
