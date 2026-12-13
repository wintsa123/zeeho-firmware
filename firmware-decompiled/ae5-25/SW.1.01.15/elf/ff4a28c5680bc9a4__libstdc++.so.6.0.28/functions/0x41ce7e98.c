// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce7e98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ofstream * __thiscall
std::ofstream::ofstream(ofstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  filebuf *this_00;

  iVar2 = param_1[2];
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  this_00 = (filebuf *)(this + 4);
  *(int *)(this + iVar1) = iVar2;
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = param_1[3];
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = iVar1;
  filebuf::filebuf(this_00);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)this_00);
  iVar1 = filebuf::open(this_00,*param_3,param_4 | 0x10);
  if (iVar1 == 0) {
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
