// 功能：将调用转交给 _S_create_c_locale。
// 名称：_S_initialize_once
// 地址：0x237134
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_initialize_once() */

void std::locale::facet::_S_initialize_once(void)

{
  _S_create_c_locale((__locale_struct **)&_S_c_locale,"C",(__locale_struct *)0x0);
  return;
}
