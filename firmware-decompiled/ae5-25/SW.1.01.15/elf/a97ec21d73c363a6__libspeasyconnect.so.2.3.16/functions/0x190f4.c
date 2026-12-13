// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// 名称：FUN_000190f4
// 地址：0x190f4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000190f4(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_0001976c_1_0002c9b8;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = std::__cxx11::string::_M_create;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  FUN_0001906c(param_1);
  return param_1;
}
