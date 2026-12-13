// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x26d760
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream() */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x8c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xfc) = 0;
  this[0x100] = (ofstream)0x0;
  this[0x101] = (ofstream)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined **)this = &DAT_00327ab8;
  *(undefined **)(this + 0x8c) = &DAT_00327acc;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x327af0;
  *(undefined4 *)(this + 0x8c) = 0x327b04;
  filebuf::filebuf((filebuf *)(this + 4));
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
