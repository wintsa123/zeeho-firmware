// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e39e4、FUN_000ed6e4、FUN_000ed828、FUN_000eda08、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000ee36c_1，根据条件分支处理。
// 名称：FUN_000ee0c8
// 地址：0xee0c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ee0c8(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;

  FUN_000e39e4(param_1 + 0x10);
  if (*(int *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x11a,"((alive_threads_)) > ((0))",0,0,0);
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
  if (*(uint *)(param_1 + 0x40) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x11c,"((tid)) < ((n_contexts_))",0,param_2,0,*(uint *)(param_1 + 0x40),0);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x5c) + param_2 * 4);
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x11e,"((tctx)) != ((0))",*(int *)(param_1 + 0x5c),0,0);
  }
  iVar1 = piVar3[0x19];
  if (iVar1 == 2) {
    if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0x121,"((running_threads_)) > ((0))",0,0,0);
    }
    cVar4 = (char)piVar3[0x1a];
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    if (cVar4 == '\0') {
      piVar3[0x19] = 3;
      pcVar2 = *(code **)(*piVar3 + 8);
      if (pcVar2 == (code *)&LAB_000ee36c_1) goto LAB_000ee12e;
    }
    else {
      pcVar2 = *(code **)(*piVar3 + 8);
      if (pcVar2 == (code *)&LAB_000ee36c_1) goto LAB_000ee162;
    }
LAB_000ee128:
    (*pcVar2)(piVar3);
    if (cVar4 == '\0') goto LAB_000ee12e;
  }
  else {
    if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                   ,0x125,"((tctx->status)) == ((ThreadStatusCreated))",iVar1,iVar1,0,1,0);
    }
    piVar3[0x19] = 3;
    pcVar2 = *(code **)(*piVar3 + 8);
    if (pcVar2 != (code *)&LAB_000ee36c_1) {
      cVar4 = '\x01';
      goto LAB_000ee128;
    }
  }
LAB_000ee162:
  FUN_000ed828(piVar3);
  if (piVar3[1] != 0) {
    FUN_000eda08(param_1,piVar3);
  }
LAB_000ee12e:
  DataMemoryBarrier(0x1b);
  piVar3[0x1d] = 1;
  FUN_000e3a54(param_1 + 0x10);
  return;
}
