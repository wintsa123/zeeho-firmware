// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d7930
// 地址：0xd7930
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 uStack_99c;
  undefined1 local_99b;
  int local_998;
  undefined1 local_994 [1024];
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined1 auStack_578 [1368];

  FUN_000e9664(&uStack_99c);
  local_99b = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_594 = FUN_000dbe7c();
  local_994[0] = 0;
  local_998 = 0;
  FUN_000e2c4c(local_994,"bad-__sanitizer_annotate_contiguous_container",0x400);
  local_998 = local_998 + 10;
  local_590 = param_5;
  local_58c = param_1;
  local_588 = param_2;
  local_584 = param_3;
  local_580 = param_4;
  memcpy(auStack_578,&local_998,0x41c);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_57c = 0x12;
  memcpy(&DAT_0015ddc8,&local_57c,0x55c);
  FUN_000d7f88(&uStack_99c);
  return;
}
