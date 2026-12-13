// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x26d8b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::fstream() */

fstream * __thiscall std::fstream::fstream(fstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (fstream)0x0;
  this[0x109] = (fstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327b40;
  *(undefined **)(this + 0x94) = &DAT_00327b54;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_00327b18;
  *(undefined **)(this + 0x94) = &DAT_00327b2c;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x327bcc;
  *(undefined4 *)(this + 0x94) = 0x327bf4;
  *(undefined4 *)(this + 8) = 0x327be0;
  filebuf::filebuf((filebuf *)(this + 0xc));
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
