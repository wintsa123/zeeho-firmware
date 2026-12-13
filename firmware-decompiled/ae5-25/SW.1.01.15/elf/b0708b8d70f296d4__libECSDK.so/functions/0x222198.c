// 功能：将调用转交给 ERR_print_errors_cb。
// 名称：ERR_print_errors_fp
// 地址：0x222198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_print_errors_fp(FILE *fp)

{
  ERR_print_errors_cb(FUN_00222064 + 1,fp);
  return;
}
