// 功能：构造 ostrstream 对象。
// 名称：ostrstream
// 地址：0x41cae188
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::ostrstream(char*, int, std::_Ios_Openmode) */

ostrstream * __thiscall
std::ostrstream::ostrstream(ostrstream *this,char *param_1,int param_2,uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x30);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined2 *)(this + 0xa4) = 0;
  *(undefined **)(this + 0x30) = &DAT_41d63cb0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined **)this = &DAT_41d63c9c;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d63da8;
  *(undefined4 *)(this + 0x30) = 0x41d63dbc;
  pcVar2 = param_1;
  if ((param_4 & 1) != 0) {
    sVar1 = strlen(param_1);
    pcVar2 = param_1 + sVar1;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 4),param_1,param_2,pcVar2);
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
