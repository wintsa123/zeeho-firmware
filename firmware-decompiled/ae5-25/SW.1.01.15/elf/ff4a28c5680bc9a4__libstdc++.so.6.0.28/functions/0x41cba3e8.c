// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：xalloc
// 地址：0x41cba3e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cba410) */
/* std::ios_base::xalloc() */

int std::ios_base::xalloc(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_41d6acd8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41d6acd8);
    bVar1 = (bool)hasExclusiveAccess(0x41d6acd8);
  } while (!bVar1);
  DAT_41d6acd8 = DAT_41d6acd8 + 1;
  DataMemoryBarrier(0x1b);
  return iVar2 + 4;
}
