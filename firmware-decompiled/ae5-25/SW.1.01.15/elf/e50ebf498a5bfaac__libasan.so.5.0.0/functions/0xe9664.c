// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_self、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000335a4，使用字符串 ": nested bug in the same thread, aborting. "，并访问全局量 LAB_000e967a，根据条件分支处理。
// 名称：FUN_000e9664
// 地址：0xe9664
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e9664(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  pthread_t pVar3;
  char cVar4;
  pthread_t pVar5;
  undefined4 uVar6;

  pVar5 = pthread_self();
  DataMemoryBarrier(0x1b);
LAB_000e967a:
  cVar4 = DAT_00589ef4;
  pVar3 = DAT_00589ef0;
  uVar2 = DAT_0012f958;
  ExclusiveAccess(0x589ef0);
  if (DAT_00589ef0 == 0) goto code_r0x000e9682;
  goto LAB_000e968a;
code_r0x000e9682:
  bVar1 = (bool)hasExclusiveAccess(0x589ef0);
  if (bVar1) {
    DAT_00589ef0 = pVar5;
LAB_000e968a:
    DataMemoryBarrier(0x1b);
    if (pVar3 == 0) {
      do {
        ExclusiveAccess(0x589ef4);
        bVar1 = (bool)hasExclusiveAccess(0x589ef4);
      } while (!bVar1);
      DAT_00589ef4 = 1;
      DataMemoryBarrier(0x1b);
      if (cVar4 != '\0') {
        FUN_000335a4();
      }
      return param_1;
    }
    if (pVar5 == pVar3) {
      uVar6 = FUN_000e2c34(DAT_0012f958);
      FUN_000e0fbc(uVar2,uVar6);
      FUN_000e0fbc(": nested bug in the same thread, aborting.\n",0x2b);
                    /* WARNING: Subroutine does not return */
      FUN_000e3780(DAT_00189a40);
    }
    FUN_000e3774();
    DataMemoryBarrier(0x1b);
  }
  goto LAB_000e967a;
}
