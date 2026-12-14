// 功能：实现 _INIT_6：初始化、分配或创建对象并建立所需关联；根据条件分支处理。
// 名称：_INIT_6
// 地址：0xeb938
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  if (-1 < std::moneypunct<char,false>::id << 0x1f) {
    std::moneypunct<char,false>::id = 1;
  }
  if (-1 < std::moneypunct<char,true>::id << 0x1f) {
    std::moneypunct<char,true>::id = 1;
  }
  if (-1 < std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::numpunct<char>::id << 0x1f) {
    std::numpunct<char>::id = 1;
  }
  if (-1 < std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::__timepunct<char>::id << 0x1f) {
    std::__timepunct<char>::id = 1;
  }
  if (-1 < std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id << 0x1f) {
    std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id = 1;
  }
  if (-1 < std::messages<char>::id << 0x1f) {
    std::messages<char>::id = 1;
  }
  if (-1 < std::collate<char>::id << 0x1f) {
    std::collate<char>::id = 1;
  }
  return;
}
