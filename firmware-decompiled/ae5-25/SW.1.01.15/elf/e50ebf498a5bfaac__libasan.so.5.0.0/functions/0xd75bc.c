// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000d75bc
// 地址：0xd75bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d75bc(undefined4 param_1)

{
  int iVar1;
  undefined1 uStack_984;
  undefined1 local_983;
  int local_980;
  undefined1 local_97c [1024];
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined1 auStack_570 [1372];

  FUN_000e9664(&uStack_984);
  local_983 = 1;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_57c = FUN_000dbe7c();
  local_97c[0] = 0;
  local_980 = 0;
  FUN_000e2c4c(local_97c,"rss-limit-exceeded",0x400);
  local_980 = local_980 + 10;
  local_578 = param_1;
  memcpy(auStack_570,&local_980,0x40c);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_574 = 0xe;
  memcpy(&DAT_0015ddc8,&local_574,0x55c);
  FUN_000d7f88(&uStack_984);
  return;
}
