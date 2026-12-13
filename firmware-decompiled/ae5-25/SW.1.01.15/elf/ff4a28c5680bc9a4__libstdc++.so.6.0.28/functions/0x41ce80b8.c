// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x41ce80b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ifstream * __thiscall
std::ifstream::ifstream(ifstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  filebuf *this_00;

  iVar1 = param_1[1];
  iVar3 = param_1[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  this_00 = (filebuf *)(this + 8);
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = param_1[3];
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = iVar1;
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_3,param_4 | 8);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
