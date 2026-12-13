// 功能：析构 stringbuf 对象。
// 名称：~stringbuf
// 地址：0x41cc638c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc63f4) */
/* std::stringbuf::~stringbuf() */

stringbuf * __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;

  paVar2 = (allocator *)(*(int *)(this + 0x24) + -0xc);
  *(undefined ***)this = &PTR__stringbuf_41d64da8;
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(*(int *)(this + 0x24) + -4);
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
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
