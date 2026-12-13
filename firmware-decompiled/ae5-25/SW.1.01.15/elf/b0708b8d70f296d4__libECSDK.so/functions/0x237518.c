// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：_S_get_c_locale
// 地址：0x237518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00237524) */
/* WARNING: Removing unreachable block (ram,0x0023752c) */
/* WARNING: Removing unreachable block (ram,0x00237542) */
/* std::locale::facet::_S_get_c_locale() */

undefined4 std::locale::facet::_S_get_c_locale(void)

{
  pthread_once(&_S_once,_S_initialize_once);
  return _S_c_locale;
}
