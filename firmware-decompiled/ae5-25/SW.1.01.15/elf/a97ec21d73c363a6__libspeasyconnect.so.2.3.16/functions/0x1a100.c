// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00019d30、FUN_00019e10、FUN_00019f60、FUN_00019fea，操作全局量 PTR_FUN_0001ab64_1_0002cb30，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a100
// 地址：0x1a100
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001ab64_1_0002cb30;
  FUN_00019d30(param_1 + 1);
  FUN_00019e10(param_1 + 0xb);
  FUN_00019f60(param_1 + 0x23);
  param_1[0x43] = param_1 + 0x45;
  param_1[0x42] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x49] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x50] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x57] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x5e] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x65] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x6c] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x73] = &__cxxabiv1::__class_type_info::vtable;
  param_1[0x74] = param_1 + 0x76;
  param_1[0x75] = 0;
  param_1[0x4a] = param_1 + 0x4c;
  param_1[0x4b] = 0;
  param_1[0x51] = param_1 + 0x53;
  param_1[0x52] = 0;
  param_1[0x58] = param_1 + 0x5a;
  param_1[0x59] = 0;
  param_1[0x5f] = param_1 + 0x61;
  param_1[0x60] = 0;
  param_1[0x66] = param_1 + 0x68;
  param_1[0x67] = 0;
  param_1[0x6d] = param_1 + 0x6f;
  param_1[0x6e] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x7a] = std::__cxx11::string::_M_create;
  param_1[0x7e] = std::__cxx11::string::_M_create;
  param_1[0x7c] = __aeabi_atexit;
  param_1[0x80] = std::__cxx11::string::_M_create;
  param_1[0x84] = std::__cxx11::string::_M_create;
  param_1[0x86] = std::__cxx11::string::_M_create;
  param_1[0x82] = &stderr;
  param_1[0x88] = std::__cxx11::string::_M_create;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  FUN_00019fea(param_1);
  return param_1;
}
