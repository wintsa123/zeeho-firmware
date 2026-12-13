// 功能：将调用转交给 staScan。
// 名称：staScan
// 地址：0x172d8
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManager::staScan(std::__cxx11::string const&) */

void __thiscall network::WifiManager::staScan(WifiManager *this,string *param_1)

{
  staScan((string *)(this + *(int *)(*(int *)this + -0x18)));
  return;
}
