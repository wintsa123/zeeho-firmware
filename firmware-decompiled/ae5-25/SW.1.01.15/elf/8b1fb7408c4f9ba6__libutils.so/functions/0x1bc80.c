// 功能：将调用转交给 __android_log_print。
// 名称：printRaw
// 地址：0x1bc80
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LogPrinter::printRaw(char const*) */

void android::LogPrinter::printRaw(char *param_1)

{
  __android_log_print(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),&DAT_000205c4,
                      *(undefined4 *)(param_1 + 0xc));
  return;
}
