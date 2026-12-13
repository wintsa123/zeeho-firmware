// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x29b5c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wstreambuf*) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wstreambuf *param_1)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x84] = (wiostream)0x0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00328e3c;
  *(undefined **)(this + 0xc) = &DAT_00328e50;
  wios::init((wios *)this_00,param_1);
  *(undefined **)(this + 8) = &DAT_00328e14;
  *(undefined **)(this + 0xc) = &DAT_00328e28;
  wios::init((wios *)this_00,param_1);
  *(undefined4 *)this = 0x328e80;
  *(undefined4 *)(this + 8) = 0x328e94;
  *(undefined4 *)(this + 0xc) = 0x328ea8;
  return this;
}
