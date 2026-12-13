// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：xalloc
// 地址：0x25336c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00253376) */
/* std::ios_base::xalloc() */

int std::ios_base::xalloc(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = DAT_00375948;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375948);
    bVar1 = (bool)hasExclusiveAccess(0x375948);
  } while (!bVar1);
  DAT_00375948 = DAT_00375948 + 1;
  DataMemoryBarrier(0x1b);
  return iVar2 + 4;
}
