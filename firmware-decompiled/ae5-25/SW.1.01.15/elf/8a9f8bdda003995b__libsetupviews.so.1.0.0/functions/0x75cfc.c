// 功能：析构 Frequency5GHz 对象。
// 名称：~Frequency5GHz
// 地址：0x75cfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency5GHz::~Frequency5GHz() */

Frequency5GHz * __thiscall Frequency5GHz::~Frequency5GHz(Frequency5GHz *this)

{
  *(undefined ***)this = &PTR__Frequency5GHz_00187dec;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
