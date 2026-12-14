// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df6930，操作全局量 DAT_41e632ac、DAT_41e632b0。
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
