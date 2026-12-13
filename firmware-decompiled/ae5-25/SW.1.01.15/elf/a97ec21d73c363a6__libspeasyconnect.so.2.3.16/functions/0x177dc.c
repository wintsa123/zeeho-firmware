// 功能：功能未能确认；函数体调用了 FUN_000177c8。
// 名称：FUN_000177dc
// 地址：0x177dc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000177dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015bdc_1_0002c690;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000177c8();
  return param_1;
}
