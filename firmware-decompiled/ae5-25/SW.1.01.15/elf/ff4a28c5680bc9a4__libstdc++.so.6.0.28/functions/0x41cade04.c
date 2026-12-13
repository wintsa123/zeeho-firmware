// 功能：构造 istrstream 对象。
// 名称：istrstream
// 地址：0x41cade04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::istrstream(char*, int) */

istrstream * __thiscall std::istrstream::istrstream(istrstream *this,char *param_1,int param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined **)this = &DAT_41d63c74;
  *(undefined **)(this + 0x34) = &DAT_41d63c88;
  *(undefined2 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d63d80;
  *(undefined4 *)(this + 0x34) = 0x41d63d94;
  strstreambuf::strstreambuf((strstreambuf *)(this + 8),param_1,param_2,(char *)0x0);
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return this;
}
