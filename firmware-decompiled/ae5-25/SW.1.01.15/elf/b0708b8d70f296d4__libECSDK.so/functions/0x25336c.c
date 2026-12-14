// 功能：实现 xalloc：处理相关业务逻辑；调用 block、std::ios_base::xalloc、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00375948，包含循环遍历，返回处理结果。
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
