// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x53938
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::attach(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall WifiControlPrivate::attach(WifiControlPrivate *this,string *param_1,string *param_2)

{
  attach(this + -0xc,param_1,param_2);
  return;
}
