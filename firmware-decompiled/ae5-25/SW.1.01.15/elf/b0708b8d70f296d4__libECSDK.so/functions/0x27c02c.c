// 功能：析构 istringstream 对象。
// 名称：~istringstream
// 地址：0x27c02c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::istringstream::~istringstream() */

istringstream * __thiscall std::__cxx11::istringstream::~istringstream(istringstream *this)

{
  istringstream *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x328404;
  *(undefined4 *)(piVar1 + 0x44) = 0x328418;
  *(undefined ***)(piVar1 + 8) = &PTR__stringbuf_00328388;
  if (*(istringstream **)(piVar1 + 0x2c) != piVar1 + 0x34) {
    operator_delete(*(istringstream **)(piVar1 + 0x2c));
  }
  *(undefined ***)(piVar1 + 8) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(piVar1 + 0x24));
  *(undefined **)(this + iVar2) = &DAT_003283cc;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 0x44) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(piVar1 + 0x44));
  operator_delete(piVar1);
  return piVar1;
}
