// 功能：构造 PPSAttribute 对象。
// 名称：PPSAttribute
// 地址：0x1485c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* splus_pps::PPSAttribute::PPSAttribute(splus_pps::PPSAttribute const&) */

PPSAttribute * __thiscall
splus_pps::PPSAttribute::PPSAttribute(PPSAttribute *this,PPSAttribute *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
