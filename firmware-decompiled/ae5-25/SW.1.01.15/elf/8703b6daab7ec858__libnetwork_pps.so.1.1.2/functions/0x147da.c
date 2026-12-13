// 功能：析构 PPSObject 对象。
// 名称：~PPSObject
// 地址：0x147da
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* splus_pps::PPSObject::~PPSObject() */

PPSObject * __thiscall splus_pps::PPSObject::~PPSObject(PPSObject *this)

{
  PPSAttribute *this_00;
  PPSAttribute *pPVar1;

  pPVar1 = *(PPSAttribute **)(this + 0x1c);
  for (this_00 = *(PPSAttribute **)(this + 0x18); pPVar1 != this_00; this_00 = this_00 + 0x30) {
    PPSAttribute::~PPSAttribute(this_00);
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  std::__cxx11::string::_M_dispose();
  return this;
}
