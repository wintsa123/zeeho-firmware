// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00017570
// 地址：0x17570
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017570(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017a38_1_0002c650;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_0001755c();
  return param_1;
}
