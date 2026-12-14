// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_00024760、pthread_cond_signal、FUN_000224a8、FUN_000226ee，使用字符串 "Looper"，并访问全局量 DAT_00028f62，根据条件分支处理。
// 名称：FUN_0002484c
// 地址：0x2484c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0002484c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_78 [52];
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_78,"Looper",&DAT_00028f62,1);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00024760(*(int *)(param_1 + 0x74) + 0x10);
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
    iVar2 = *(int *)(param_1 + 0x74);
    if (iVar2 != 0) {
      FUN_000226a0(auStack_44,"LooperThread",&DAT_00028f62,1);
      FUN_000224a8(iVar2);
      FUN_000226ee(auStack_44);
    }
    uVar1 = 1;
  }
  FUN_000226ee(auStack_78);
  return uVar1;
}
