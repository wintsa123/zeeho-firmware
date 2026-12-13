// 功能：析构 wostream 对象。
// 名称：~wostream
// 地址：0x284980
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::~wostream() */

wostream * __thiscall std::wostream::~wostream(wostream *this)

{
  *(undefined4 *)this = 0x328804;
  *(undefined ***)(this + 4) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this);
  return this;
}
