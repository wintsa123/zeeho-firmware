// 功能：构造 PPSAttribute 对象。
// 名称：PPSAttribute
// 地址：0x147ac
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* splus_pps::PPSAttribute::PPSAttribute() */

void __thiscall splus_pps::PPSAttribute::PPSAttribute(PPSAttribute *this)

{
  *(PPSAttribute **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (PPSAttribute)0x0;
  *(PPSAttribute **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (PPSAttribute)0x0;
  return;
}
