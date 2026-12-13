// 功能：功能未能确认；可见对 __assert_fail、coprocessor_movefromRt 的调用。
// 名称：_ITM_abortTransaction
// 地址：0x15b04
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_abortTransaction(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *__src;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_b0 [152];

  if ((param_1 & 0xffffffef) != 1) {
LAB_00015b92:
                    /* WARNING: Subroutine does not return */
    __assert_fail("reason == userAbort || reason == (userAbort | outerAbort)",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x20f,"void _ITM_abortTransaction(_ITM_abortReason)");
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __src = (void *)*puVar1;
  iVar3 = *(int *)((int)__src + 0xd8);
  if (iVar3 << 0x1c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(tx->prop & pr_hasNoAbort) == 0",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x210,"void _ITM_abortTransaction(_ITM_abortReason)");
  }
  if (-1 < *(int *)((int)__src + 0xe0) << 0x1e) {
    if ((*(int *)((int)__src + 0x104) == 0) || ((int)(param_1 << 0x1b) < 0)) {
      FUN_000157d0(__src,0,1);
      if (*(int *)((int)__src + 0xe0) << 0x1f < 0) {
        FUN_00016c6c(&DAT_000301c0);
      }
      else {
        FUN_00016c44(&DAT_000301c0,__src);
      }
      *(undefined4 *)((int)__src + 0xe0) = 0;
      FUN_00017070(0x18,__src,*(undefined4 *)((int)__src + 0xd8));
      goto LAB_00015b92;
    }
    if (*(char *)(puVar1[1] + 7) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(__src,8);
    }
    iVar4 = *(int *)((int)__src + 0x108);
    iVar2 = *(int *)((int)__src + 0x104) + -1;
    *(int *)((int)__src + 0x104) = iVar2;
    memcpy(auStack_b0,__src,0x98);
    FUN_000157d0(__src,iVar2 * 200 + iVar4,1);
    FUN_00017070(0x18,auStack_b0,iVar3);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
