// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x29b188
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::streambuf*) */

iostream * __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (iostream)0x0;
  this[0x81] = (iostream)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00328d94;
  *(undefined **)(this + 0xc) = &DAT_00328da8;
  ios::init((ios *)this_00,param_1);
  *(undefined **)(this + 8) = &DAT_00328d6c;
  *(undefined **)(this + 0xc) = &DAT_00328d80;
  ios::init((ios *)this_00,param_1);
  *(undefined4 *)this = 0x328dd8;
  *(undefined4 *)(this + 8) = 0x328dec;
  *(undefined4 *)(this + 0xc) = 0x328e00;
  return this;
}
