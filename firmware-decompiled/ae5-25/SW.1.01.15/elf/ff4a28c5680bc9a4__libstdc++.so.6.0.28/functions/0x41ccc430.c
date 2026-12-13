// 功能：string：清除内容。
// 名称：clear
// 地址：0x41ccc430
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccc4a4) */
/* std::string::clear() */

void __thiscall std::string::clear(string *this)

{
  bool bVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;

  DataMemoryBarrier(0x1b);
  puVar2 = *(undefined1 **)this;
  if (*(int *)(*(int *)this + -4) < 1) {
    if (puVar2 != _Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(puVar2 + -4) = 0;
      *(undefined4 *)(puVar2 + -0xc) = 0;
      *puVar2 = 0;
    }
    return;
  }
  if ((allocator *)(puVar2 + -0xc) != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(puVar2 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      _Rep::_M_destroy((allocator *)(puVar2 + -0xc));
    }
  }
  *(undefined4 *)this = 0x41d6af20;
  return;
}
