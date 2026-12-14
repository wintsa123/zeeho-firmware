// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e61758、DAT_41e62e94，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc6e18
// 地址：0x41dc6e18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc6e18(void)

{
  int *piVar1;
  bool bVar2;

  if (DAT_41e61758 < 1) {
    return;
  }
  do {
    ExclusiveAccess(0x41e62e94);
    bVar2 = DAT_41e62e94 == 0;
    if (!bVar2) goto LAB_41dc6e40;
    bVar2 = (bool)hasExclusiveAccess(0x41e62e94);
  } while (!bVar2);
  DAT_41e62e94 = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_41dc6e40:
  if (!bVar2) {
    FUN_41dc3328();
  }
  piVar1 = &DAT_41e61c34;
LAB_41dc6e4a:
  do {
    ExclusiveAccess(piVar1);
    bVar2 = false;
    if (*piVar1 == 0) {
      bVar2 = (bool)hasExclusiveAccess(piVar1);
      if (!bVar2) goto LAB_41dc6e4a;
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_41dc3328(piVar1);
    }
    piVar1 = (int *)piVar1[0x111];
    if (piVar1 == &DAT_41e61c34) {
      return;
    }
  } while( true );
}
