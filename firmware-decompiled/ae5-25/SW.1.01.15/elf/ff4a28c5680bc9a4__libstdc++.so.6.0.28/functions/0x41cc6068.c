// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41cc6068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc6114) */
/* virtual thunk to std::stringstream::~stringstream() */

stringstream * __thiscall std::stringstream::~stringstream(stringstream *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  stringstream *psVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)this + -0xc);
  psVar5 = this + iVar6;
  *(undefined4 *)(this + iVar6) = 0x41d64f60;
  *(undefined4 *)(psVar5 + 0x34) = 0x41d64f88;
  *(undefined4 *)(psVar5 + 8) = 0x41d64f74;
  *(undefined ***)(psVar5 + 0xc) = &PTR__stringbuf_41d64da8;
  paVar2 = (allocator *)(*(int *)(psVar5 + 0x30) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(psVar5 + 0x30) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  *(undefined ***)(psVar5 + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(psVar5 + 0x28));
  *(undefined **)(psVar5 + 8) = &DAT_41d64eac;
  *(undefined **)(this + iVar6) = &DAT_41d64ed4;
  *(undefined4 *)(psVar5 + 4) = 0;
  *(undefined ***)(psVar5 + 0x34) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(psVar5 + 0x34));
  operator_delete(psVar5);
  return psVar5;
}
