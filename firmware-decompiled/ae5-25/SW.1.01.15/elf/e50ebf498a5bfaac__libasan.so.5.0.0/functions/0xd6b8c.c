// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d6b8c
// 地址：0xd6b8c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6b8c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_9ac;
  undefined1 local_9ab;
  int local_9a8;
  undefined1 local_9a4 [1024];
  undefined4 local_5a4;
  int local_5a0;
  undefined1 auStack_59c [40];
  undefined4 local_574;
  undefined1 auStack_570 [1368];

  FUN_000e9664(&uStack_9ac);
  local_9ab = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_5a4 = FUN_000dbe7c();
  local_9a4[0] = 0;
  local_9a8 = 0;
  FUN_000e2c4c(local_9a4,"double-free",0x400);
  local_9a8 = local_9a8 + 0x2a;
  local_5a0 = param_2;
  if (*(int *)(param_2 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.h"
                 ,0x49,"((second_free_stack->size)) > ((0))",local_9a8,0,0);
  }
  FUN_00038ae8(param_1,1,auStack_59c);
  memcpy(auStack_570,&local_9a8,0x434);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_574 = 2;
  memcpy(&DAT_0015ddc8,&local_574,0x55c);
  FUN_000d7f88(&uStack_9ac);
  return;
}
