// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d6c90
// 地址：0xd6c90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_9c4;
  undefined1 local_9c3;
  int local_9c0;
  undefined1 local_9bc [1024];
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined1 auStack_5b4 [40];
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined1 auStack_580 [1372];

  FUN_000e9664(&uStack_9c4);
  local_9c3 = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_5bc = FUN_000dbe7c();
  local_9bc[0] = 0;
  local_9c0 = 0;
  FUN_000e2c4c(local_9bc,"new-delete-type-mismatch",0x400);
  local_9c0 = local_9c0 + 10;
  local_5b8 = param_4;
  local_58c = param_2;
  local_588 = param_3;
  FUN_00038ae8(param_1,1,auStack_5b4);
  memcpy(auStack_580,&local_9c0,0x43c);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_584 = 3;
  memcpy(&DAT_0015ddc8,&local_584,0x55c);
  FUN_000d7f88(&uStack_9c4);
  return;
}
