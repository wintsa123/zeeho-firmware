// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000dbd74、FUN_000da9e0、FUN_000e39e4、FUN_000ed6e4、FUN_000e2d38，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6ec4
// 地址：0xa6ec4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6ec4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  piVar1 = (int *)FUN_000dbd74();
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_000da9e0();
  uVar3 = *(uint *)(*piVar1 + 4);
  FUN_000e39e4(iVar2 + 0x10,uVar3,param_1,param_4);
  if (*(uint *)(iVar2 + 0x40) <= uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0xd7,"((tid)) < ((n_contexts_))",0,uVar3,0,*(uint *)(iVar2 + 0x40),0);
  }
  iVar5 = *(int *)(*(int *)(iVar2 + 0x5c) + uVar3 * 4);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0xd9,"((tctx)) != ((0))",*(int *)(iVar2 + 0x5c),0,0);
  }
  iVar4 = *(int *)(iVar5 + 100);
  if (iVar4 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0xda,"((0 ? ThreadStatusCreated : ThreadStatusRunning)) == ((tctx->status))",iVar4
                 ,2,0,iVar4,0);
  }
  *(undefined1 *)(iVar5 + 0x24) = 0;
  if (param_1 != 0) {
    FUN_000e2d38(iVar5 + 0x24,param_1,0x40);
    *(undefined1 *)(iVar5 + 99) = 0;
  }
  FUN_000e3a54(iVar2 + 0x10);
  return;
}
