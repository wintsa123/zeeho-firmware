// 功能：功能未能确认；检查函数指针 DAT_000554e4 是否为空。
// 名称：FUN_000368c4
// 地址：0x368c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_000368c4(void)

{
  undefined4 in_r3;

  if (DAT_000554e4 != (code *)0x0) {
    (*DAT_000554e4)(&DAT_00055498);
    DAT_000554e4 = (code *)0x0;
  }
  if (DAT_000554c0 != 0) {
    FUN_00036890(DAT_000554bc,DAT_000554b8,DAT_000554c0,0,in_r3);
    DAT_000554c0 = 0;
  }
  if (DAT_000554b4 != 0) {
    FUN_00036890(DAT_000554b0,DAT_000554ac,DAT_000554b4,0,in_r3);
    DAT_000554b4 = 0;
  }
  if (DAT_000554a8 != 0) {
    FUN_00036890(DAT_000554a4,DAT_000554a0,DAT_000554a8,0,in_r3);
    DAT_000554a8 = 0;
  }
  gcoOS_DeleteMutex(DAT_00055498,DAT_000554e8);
  DAT_000554e8 = 0;
  gcoOS_AtomDestroy(DAT_00055498,DAT_000554d0);
  DAT_000554d0 = 0;
  if (DAT_0005549c != 0) {
    gcoHAL_DestroyEx();
    DAT_0005549c = 0;
  }
  FUN_00035a0c();
  pthread_key_delete(DAT_000757a0);
  return;
}
