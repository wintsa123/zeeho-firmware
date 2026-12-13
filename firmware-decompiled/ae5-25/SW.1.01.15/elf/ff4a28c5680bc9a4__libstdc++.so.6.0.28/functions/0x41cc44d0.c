// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x41cc44d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::string const&, std::_Ios_Openmode) */

fstream * __thiscall std::fstream::fstream(fstream *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  filebuf *this_00;

  ios_base::ios_base((ios_base *)(this + 0x94));
  *(undefined2 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined ***)(this + 0x94) = &PTR__ios_41d65d80;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_41d65a6c;
  *(undefined **)(this + 0x94) = &DAT_41d65a80;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + 0x94),(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d65a44;
  *(undefined **)(this + 0x94) = &DAT_41d65a58;
  ios::init((ios *)(this + 0x94),(streambuf *)0x0);
  this_00 = (filebuf *)(this + 0xc);
  *(undefined **)(this + 0x94) = &DAT_41d65abc;
  *(undefined4 *)this = 0x41d65af8;
  *(undefined4 *)(this + 0x94) = 0x41d65b20;
  *(undefined4 *)(this + 8) = 0x41d65b0c;
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + 0x94),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_1,param_3);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
