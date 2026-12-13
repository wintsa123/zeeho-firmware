// 功能：析构 PPSAttribute 对象。
// 名称：~PPSAttribute
// 地址：0x147c6
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* splus_pps::PPSAttribute::~PPSAttribute() */

PPSAttribute * __thiscall splus_pps::PPSAttribute::~PPSAttribute(PPSAttribute *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
