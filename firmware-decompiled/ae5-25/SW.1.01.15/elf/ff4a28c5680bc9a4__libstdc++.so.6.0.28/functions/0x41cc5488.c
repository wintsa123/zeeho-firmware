// 功能：析构 wstringstream 对象。
// 名称：~wstringstream
// 地址：0x41cc5488
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc5532) */
/* non-virtual thunk to std::wstringstream::~wstringstream() */

wstringstream * __thiscall std::wstringstream::~wstringstream(wstringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;

  *(undefined4 *)(this + -8) = 0x41d65150;
  *(undefined4 *)(this + 0x2c) = 0x41d65178;
  *(undefined4 *)this = 0x41d65164;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  paVar2 = (allocator *)(*(int *)(this + 0x28) + -0xc);
  if (paVar2 != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(this + 0x28) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::wstring::_Rep::_M_destroy(paVar2);
    }
  }
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d6509c;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_41d650c4;
  *(undefined ***)(this + 0x2c) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x2c));
  operator_delete(this + -8);
  return this + -8;
}
