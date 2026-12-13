// 功能：功能未能确认；函数体调用了 FUN_000165ee。
// 名称：FUN_0001665c
// 地址：0x1665c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001665c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d8c_1_0002c550;
  param_1[2] = memmove;
  param_1[6] = std::__cxx11::string::_M_create;
  param_1[8] = std::__cxx11::string::_M_create;
  param_1[10] = std::__cxx11::string::_M_create;
  param_1[0xc] = std::__cxx11::string::_M_create;
  param_1[0xe] = std::__cxx11::string::_M_create;
  param_1[0x10] = std::__cxx11::string::_M_create;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_000165ee();
  return param_1;
}
