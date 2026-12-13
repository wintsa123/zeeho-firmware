// 功能：析构 istream 对象。
// 名称：~istream
// 地址：0x264d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::~istream() */

istream * __thiscall std::istream::~istream(istream *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x327690;
  *(undefined ***)(this + 8) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 8));
  operator_delete(this);
  return this;
}
