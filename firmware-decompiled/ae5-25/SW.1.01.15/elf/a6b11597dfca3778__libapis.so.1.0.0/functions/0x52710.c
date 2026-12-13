// 功能：将调用转交给 up。
// 名称：up
// 地址：0x52710
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::up(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::up(WifiControlPrivate *this,string *param_1)

{
  up(this + -0xc,param_1);
  return;
}
