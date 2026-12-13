// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x264ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::streambuf*) */

istream * __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  ios_base::ios_base((ios_base *)(this + 8));
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (istream)0x0;
  this[0x7d] = (istream)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x327690;
  *(undefined4 *)(this + 8) = 0x3276a4;
  ios::init((ios *)(this + 8),param_1);
  return this;
}
