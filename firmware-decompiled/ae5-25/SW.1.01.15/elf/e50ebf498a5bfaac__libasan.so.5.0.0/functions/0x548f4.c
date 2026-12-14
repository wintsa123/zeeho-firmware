// 功能：实现 strtoll：处理相关业务逻辑；调用 FUN_000ed6e4、FUN_000d9ddc、FUN_000541ac，使用字符串 "strtoll"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strtoll
// 地址：0x548f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  char *local_20;
  undefined4 local_1c [2];

  local_20 = "strtoll";
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_interceptors.cc"
                 ,0x21a,"((!asan_init_is_running)) != (0)",DAT_0015ea00,0,0);
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (DAT_0015ae5d == '\0') {
    lVar1 = (*DAT_0015b124)(__nptr,__endptr,__base);
    return lVar1;
  }
  lVar1 = (*DAT_0015b124)(__nptr,local_1c,__base);
  FUN_000541ac(&local_20,__nptr,__endptr,local_1c[0],__base);
  return lVar1;
}
