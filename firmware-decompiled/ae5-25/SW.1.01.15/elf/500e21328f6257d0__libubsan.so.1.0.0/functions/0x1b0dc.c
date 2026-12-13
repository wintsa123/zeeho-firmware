// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_0001b0dc
// 地址：0x1b0dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b0dc(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if (DAT_000c2b04 != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0xc0a44);
      iVar3 = DAT_000c0a44 + param_1;
      bVar1 = (bool)hasExclusiveAccess(0xc0a44);
    } while (!bVar1);
    uVar2 = param_1 + DAT_000c0a44;
    DataMemoryBarrier(0x1b);
    DAT_000c0a44 = iVar3;
    if (DAT_000c2b04 <= uVar2 >> 0x14) {
      FUN_0001ddd8("(total_mmaped >> 20) < common_flags()->mmap_limit_mb");
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
  }
  return;
}
