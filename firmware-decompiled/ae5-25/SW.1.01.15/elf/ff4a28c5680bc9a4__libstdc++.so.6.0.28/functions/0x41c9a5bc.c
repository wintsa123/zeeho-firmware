// 功能：功能未能确认。
// 名称：_INIT_9
// 地址：0x41c9a5bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_9(void)

{
  if (-1 < std::moneypunct<wchar_t,false>::id << 0x1f) {
    std::moneypunct<wchar_t,false>::id = 1;
  }
  if (-1 < std::moneypunct<wchar_t,true>::id << 0x1f) {
    std::moneypunct<wchar_t,true>::id = 1;
  }
  if (-1 < std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
           << 0x1f) {
    std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id
           << 0x1f) {
    std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::numpunct<wchar_t>::id << 0x1f) {
    std::numpunct<wchar_t>::id = 1;
  }
  if (-1 < std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::__timepunct<wchar_t>::id << 0x1f) {
    std::__timepunct<wchar_t>::id = 1;
  }
  if (-1 < std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id <<
           0x1f) {
    std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id = 1;
  }
  if (-1 < std::messages<wchar_t>::id << 0x1f) {
    std::messages<wchar_t>::id = 1;
  }
  if (-1 < std::collate<wchar_t>::id << 0x1f) {
    std::collate<wchar_t>::id = 1;
  }
  return;
}
