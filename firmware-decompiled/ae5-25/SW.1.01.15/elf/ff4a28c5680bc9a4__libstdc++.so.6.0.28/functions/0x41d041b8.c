// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41d041b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::_Ios_Openmode) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2[2];
  iVar3 = param_2[3];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar2 = param_2[5];
  iVar1 = *(int *)(param_2[4] + -0xc);
  *(int *)(this + 8) = param_2[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar2 = param_2[6];
  iVar3 = param_2[7];
  iVar1 = *(int *)(param_2[1] + -0xc);
  *(int *)this = param_2[1];
  *(int *)(this + iVar1) = iVar2;
  *(int *)(this + 8) = iVar3;
  iVar2 = param_2[8];
  iVar3 = param_2[9];
  iVar1 = *(int *)(*param_2 + -0xc);
  *(int *)this = *param_2;
  *(int *)(this + iVar1) = iVar2;
  *(int *)(this + 8) = iVar3;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (stringstream)0x0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  *(undefined4 *)(this + 0x2c) = param_3;
  *(stringstream **)(this + 0x30) = this + 0x38;
  ios::init((ios *)(this + iVar1),(streambuf *)(this + 0xc));
  return this;
}
