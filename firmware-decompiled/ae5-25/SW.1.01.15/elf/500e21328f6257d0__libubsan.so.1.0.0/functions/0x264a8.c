// 功能：功能未能确认；可见对 pthread_self、DataMemoryBarrier 的调用。
// 名称：FUN_000264a8
// 地址：0x264a8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000264a8(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  pthread_t pVar3;
  char cVar4;
  pthread_t pVar5;
  undefined4 uVar6;

  pVar5 = pthread_self();
  DataMemoryBarrier(0x1b);
LAB_000264be:
  cVar4 = DAT_004c2ff4;
  pVar3 = DAT_004c2ff0;
  uVar2 = DAT_00055380;
  ExclusiveAccess(0x4c2ff0);
  if (DAT_004c2ff0 == 0) goto code_r0x000264c6;
  goto LAB_000264ce;
code_r0x000264c6:
  bVar1 = (bool)hasExclusiveAccess(0x4c2ff0);
  if (bVar1) {
    DAT_004c2ff0 = pVar5;
LAB_000264ce:
    DataMemoryBarrier(0x1b);
    if (pVar3 == 0) {
      do {
        ExclusiveAccess(0x4c2ff4);
        bVar1 = (bool)hasExclusiveAccess(0x4c2ff4);
      } while (!bVar1);
      DAT_004c2ff4 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar4 != '\0') {
        FUN_00018690();
      }
      return param_1;
    }
    if (pVar5 == pVar3) {
      uVar6 = FUN_0001fa78(DAT_00055380);
      FUN_0001ddc0(uVar2,uVar6);
      FUN_0001ddc0(": nested bug in the same thread, aborting.\n",0x2b);
                    /* WARNING: Subroutine does not return */
      FUN_000205c4(DAT_000c2b40);
    }
    FUN_000205b8();
    DataMemoryBarrier(0x1b);
  }
  goto LAB_000264be;
}
