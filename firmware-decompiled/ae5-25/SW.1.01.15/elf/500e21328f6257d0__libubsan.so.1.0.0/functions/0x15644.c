// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000185ac、FUN_0002a528、FUN_0002816c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00057c80，根据条件分支处理。
// 名称：FUN_00015644
// 地址：0x15644
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00015644(undefined4 param_1)

{
  undefined1 auStack_c [4];

  thunk_FUN_000185ac();
  if (DAT_00057c80 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.cc"
                 ,0x195,"((suppression_ctx)) != (0)",&DAT_00057c80,0,0);
  }
  FUN_0002816c(DAT_00057c80,param_1,"vptr_check",auStack_c);
  return;
}
