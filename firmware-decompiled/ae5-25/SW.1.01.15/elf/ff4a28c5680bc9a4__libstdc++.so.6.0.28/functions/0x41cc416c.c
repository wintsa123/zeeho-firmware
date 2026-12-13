// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x41cc416c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::string const&, std::_Ios_Openmode) */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  filebuf *this_00;

  ios_base::ios_base((ios_base *)(this + 0x90));
  *(undefined2 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined ***)(this + 0x90) = &PTR__ios_41d65d80;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined **)this = &DAT_41d65984;
  *(undefined **)(this + 0x90) = &DAT_41d65998;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + 0x90),(streambuf *)0x0);
  this_00 = (filebuf *)(this + 8);
  *(undefined4 *)this = 0x41d659bc;
  *(undefined4 *)(this + 0x90) = 0x41d659d0;
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + 0x90),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_1,param_3 | 8);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
