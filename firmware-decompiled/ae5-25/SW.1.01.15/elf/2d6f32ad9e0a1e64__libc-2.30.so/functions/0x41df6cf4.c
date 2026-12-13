// 功能：功能未能确认；可见调用方 getopt。
// 名称：FUN_41df6cf4
// 地址：0x41df6cf4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41df6cf4(void)

{
  DAT_41e632ac = optind;
  DAT_41e632b0 = opterr;
  FUN_41df6930();
  optind = DAT_41e632ac;
  optarg = DAT_41e632b8;
  optopt = DAT_41e632b4;
  return;
}
