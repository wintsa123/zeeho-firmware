// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e39e4、FUN_000ed6e4、FUN_000e3a54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000dc0a8_1，根据条件分支处理。
// 名称：FUN_000ee244
// 地址：0xee244
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ee244(int param_1,uint param_2,int param_3,int param_4,undefined1 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 + 0x10;
  FUN_000e39e4(iVar4);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  if (*(uint *)(param_1 + 0x40) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x134,"((tid)) < ((n_contexts_))",0,param_2,0,*(uint *)(param_1 + 0x40),0);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x5c) + param_2 * 4);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x136,"((tctx)) != ((0))",*(int *)(param_1 + 0x5c),0,0);
  }
  iVar3 = piVar1[0x19];
  if (iVar3 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x137,"((ThreadStatusCreated)) == ((tctx->status))",iVar3,1,0,iVar3,0);
  }
  piVar1[6] = param_3;
  piVar1[7] = param_4;
  *(undefined1 *)((int)piVar1 + 0x69) = param_5;
  pcVar2 = *(code **)(*piVar1 + 0xc);
  piVar1[0x19] = 2;
  if (pcVar2 == (code *)&LAB_000dc0a8_1) {
    FUN_000e3a54(iVar4);
    return;
  }
  (*pcVar2)(piVar1,param_6);
  FUN_000e3a54(iVar4);
  return;
}
