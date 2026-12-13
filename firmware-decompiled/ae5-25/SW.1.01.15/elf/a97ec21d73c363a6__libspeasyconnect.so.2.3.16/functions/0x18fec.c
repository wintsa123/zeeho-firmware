// 功能：功能未能确认；函数体调用了 FUN_00018fd8。
// 名称：FUN_00018fec
// 地址：0x18fec
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018fec(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000188ec_1_0002ca58;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00018fd8();
  return param_1;
}
