// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::__cxx11::string::_M_assign、FUN_00016900，操作全局量 PTR_FUN_00013d20_1_0002c710，读写参数对象字段，返回处理结果。
// 名称：FUN_000169d8
// 地址：0x169d8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000169d8(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_00013d20_1_0002c710;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = &__cxxabiv1::__class_type_info::vtable;
  param_1[8] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0xf] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x10] = param_1 + 0x12;
  param_1[0x11] = 0;
  param_1[9] = param_1 + 0xb;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x16] = __aeabi_atexit;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x18] = std::__cxx11::string::_M_create;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  std::__cxx11::string::_M_assign((string *)(param_1 + 9));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x10));
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)(param_2 + 0x5c);
  param_1[0x19] = *(undefined4 *)(param_2 + 100);
  FUN_00016900(param_1);
  return param_1;
}
