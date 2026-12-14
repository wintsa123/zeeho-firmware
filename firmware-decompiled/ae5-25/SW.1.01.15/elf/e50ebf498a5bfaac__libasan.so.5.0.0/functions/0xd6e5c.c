// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d6e5c
// 地址：0xd6e5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6e5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_a3c;
  undefined1 local_a3b;
  int local_a38;
  undefined1 local_a34 [1024];
  undefined4 local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined4 local_628;
  undefined1 auStack_624 [160];
  undefined4 local_584;
  undefined1 auStack_580 [1372];

  FUN_000e9664(&uStack_a3c);
  local_a3b = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_634 = FUN_000dbe7c();
  local_a34[0] = 0;
  local_a38 = 0;
  FUN_000e2c4c(local_a34,"alloc-dealloc-mismatch",0x400);
  local_a38 = local_a38 + 10;
  local_630 = param_2;
  local_62c = param_3;
  local_628 = param_4;
  FUN_000398dc(auStack_624,param_1,1,0);
  memcpy(auStack_580,&local_a38,0x4b4);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_584 = 5;
  memcpy(&DAT_0015ddc8,&local_584,0x55c);
  FUN_000d7f88(&uStack_a3c);
  return;
}
