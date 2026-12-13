// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000d7038
// 地址：0xd7038
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7038(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uStack_a2c;
  undefined1 local_a2b;
  int local_a28;
  undefined1 local_a24 [1024];
  undefined4 local_624;
  undefined4 local_620;
  undefined1 auStack_61c [160];
  undefined4 local_57c;
  undefined1 auStack_578 [1368];

  uVar2 = FUN_000e9664(&uStack_a2c);
  local_a2b = DAT_0015aea8;
  iVar1 = FUN_000da9e0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&__DT_PLTGOT);
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_624 = FUN_000dbe7c();
  local_a24[0] = 0;
  local_a28 = 0;
  FUN_000e2c4c(local_a24,"bad-__sanitizer_get_allocated_size",0x400);
  local_a28 = local_a28 + 10;
  local_620 = param_2;
  FUN_000398dc(auStack_61c,param_1,1,0);
  memcpy(auStack_578,&local_a28,0x4ac);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_57c = 7;
  memcpy(&DAT_0015ddc8,&local_57c,0x55c);
  FUN_000d7f88(&uStack_a2c);
  return;
}
