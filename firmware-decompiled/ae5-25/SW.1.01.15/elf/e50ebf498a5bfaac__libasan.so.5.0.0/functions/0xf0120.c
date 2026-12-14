// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000ed6e4、byte、object，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00115a58，根据条件分支处理。
// 名称：FUN_000f0120
// 地址：0xf0120
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f0120(int param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_2c [16];

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    puVar2 = &DAT_00115a58;
  }
  else {
    puVar2 = &DAT_0010124c;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))");
  }
  iVar4 = *(int *)(param_1 + 4) + param_2 * 0x14;
  if (*(char *)(iVar4 + 0x10) == '\0') {
    pcVar3 = "Indirect";
  }
  else {
    pcVar3 = "Direct";
  }
  FUN_000e6ef0("%s leak of %zu byte(s) in %zu object(s) allocated from:\n",pcVar3,
               *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
  if (iVar1 == 0) {
    puVar2 = &DAT_00115a58;
  }
  else {
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1b6,"((i)) < ((size_))",0,param_2,0,*(uint *)(param_1 + 0xc),0);
  }
  if (*(int *)(param_2 * 0x14 + *(int *)(param_1 + 4) + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x1e1,"((stack_trace_id)) != (0)",0,0,0);
  }
  FUN_000e79b0(auStack_2c);
  FUN_000e8534(auStack_2c);
  if (DAT_0058a044 == '\0') {
    return;
  }
  FUN_000e6ef0("Objects leaked above:\n");
  FUN_000f0064(param_1,param_2);
  FUN_000e6ef0("\n");
  return;
}
