// 功能：功能未能确认；可见对 WifiControlPrivate::staScan 的调用。
// 名称：staScan
// 地址：0x5667e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staScan(std::__cxx11::string const&) */

void WifiControl::staScan(string *param_1)

{
  string *in_r1;

  WifiControlPrivate::staScan(*(WifiControlPrivate **)(param_1 + 0x7c),in_r1);
  return;
}
