// 功能：实现 acc_malloc：中止执行流程或报告断言失败；调用 FUN_0002cf8c、coprocessor_movefromRt、__assert_fail、malloc，使用字符串 "thr->dev"，根据条件分支处理。
// 名称：acc_malloc
// 地址：0x2d560
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_malloc(size_t param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    return;
  }
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0x6a,"acc_malloc");
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    malloc(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002d58a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 8),param_1);
  return;
}
