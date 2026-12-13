// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41ce9b7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wofstream * __thiscall
std::wofstream::wofstream(wofstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  wfilebuf *this_00;

  iVar2 = param_1[2];
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  this_00 = (wfilebuf *)(this + 4);
  *(int *)(this + iVar1) = iVar2;
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar1 = param_1[3];
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = iVar1;
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_3,param_4 | 0x10);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
