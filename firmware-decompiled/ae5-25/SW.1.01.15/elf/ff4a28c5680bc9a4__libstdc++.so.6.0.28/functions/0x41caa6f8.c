// 功能：实现 _S_get_c_locale：查询、读取或获取所需数据；调用 block、std::locale::facet::_S_get_c_locale、pthread_once，返回处理结果。
// 名称：_S_get_c_locale
// 地址：0x41caa6f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa718) */
/* WARNING: Removing unreachable block (ram,0x41caa722) */
/* std::locale::facet::_S_get_c_locale() */

undefined4 std::locale::facet::_S_get_c_locale(void)

{
  pthread_once(&_S_once,_S_initialize_once);
  return _S_c_locale;
}
