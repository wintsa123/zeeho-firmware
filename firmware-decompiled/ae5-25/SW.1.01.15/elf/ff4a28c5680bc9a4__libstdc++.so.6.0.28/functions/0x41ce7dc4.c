// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce7dc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  ios_base *this_00;
  filebuf *this_01;

  this_00 = (ios_base *)(this + 0x8c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined2 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined **)this = &DAT_41d659e4;
  *(undefined **)(this + 0x8c) = &DAT_41d659f8;
  ios::init((ios *)this_00,(streambuf *)0x0);
  this_01 = (filebuf *)(this + 4);
  *(undefined4 *)this = 0x41d65a1c;
  *(undefined4 *)(this + 0x8c) = 0x41d65a30;
  filebuf::filebuf(this_01);
  ios::init((ios *)this_00,(streambuf *)this_01);
  iVar1 = filebuf::open(this_01,*param_1,param_3 | 0x10);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
