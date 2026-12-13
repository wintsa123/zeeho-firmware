// 功能：通过过程链接表转发对 std::__moneypunct_cache::_M_cache 的调用。
// 名称：_M_cache
// 地址：0x41c96c18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__moneypunct_cache<wchar_t,false>::_M_cache
          (__moneypunct_cache<wchar_t,false> *this,locale *param_1)

{
  _M_cache(this,param_1);
  return;
}
