// 功能：功能未能确认；可见对 error_category 的调用。
// 名称：FUN_00264604
// 地址：0x264604
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

error_category * FUN_00264604(error_category *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00264604_1_003275f8;
  std::_V2::error_category::~error_category(param_1);
  return param_1;
}
