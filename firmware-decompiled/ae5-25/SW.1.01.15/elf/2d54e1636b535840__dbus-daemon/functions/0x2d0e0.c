// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00033b68、FUN_00033b78、FUN_00033b40、FUN_000339ac、pthread_mutex_lock，操作全局量 DAT_00059830、DAT_00059360，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d0e0
// 地址：0x2d0e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d0e0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  FUN_00033b68(0);
  if (DAT_00059830 == DAT_00059360) {
LAB_0002d08e:
    FUN_00033b78();
    return 1;
  }
  iVar1 = FUN_00033b40();
  if (iVar1 == 0) {
LAB_0002d09a:
    FUN_00033b78();
  }
  else {
    piVar3 = &DAT_000597f8;
    iVar1 = 0;
    do {
      iVar2 = FUN_000339ac();
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        iVar2 = iVar1 + -1;
        if (iVar1 == 0) goto LAB_0002d09a;
        goto LAB_0002d0a4;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xd);
    pthread_mutex_lock(DAT_00059818);
    iVar1 = FUN_000305e8(0x2cf95,0);
    FUN_00033a24(DAT_00059818);
    if (iVar1 != 0) {
      DAT_00059830 = DAT_00059360;
      goto LAB_0002d08e;
    }
    iVar2 = 0xc;
LAB_0002d0a4:
    puVar4 = &DAT_000597fc + iVar2 + 1;
    do {
      puVar4 = puVar4 + -1;
      FUN_00033a04(*puVar4);
      *puVar4 = 0;
    } while (puVar4 != &DAT_000597fc);
    FUN_00033b78();
  }
  return 0;
}
