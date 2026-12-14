// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、context、pthread_self、FUN_000e6f10、FUN_000d6180，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：FUN_000dbd84
// 地址：0xdbd84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dbd84(int *param_1)

{
  pthread_t pVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                 ,0x1a3,"((t->context())) != (0)",&__DT_PLTGOT,0,0);
  }
  if (1 < DAT_00189984) {
    pVar1 = pthread_self();
    FUN_000e6f10("SetCurrentThread: %p for thread %p\n",iVar3,pVar1);
  }
  iVar3 = FUN_000d6180();
  VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                 ,0x1a7,"((0)) == ((AsanTSDGet()))");
  }
  FUN_000d61b8(*param_1);
  iVar2 = *param_1;
  iVar3 = FUN_000d6180();
  if (iVar2 >> 0x1f != iVar3 >> 0x1f || iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                 ,0x1a9,"((t->context())) == ((AsanTSDGet()))");
  }
  return;
}
