// 功能：功能未能确认；可见对 vfprintf 的调用。
// 名称：FUN_00019f08
// 地址：0x19f08
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019f08(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  if (DAT_00042428 == 0) {
    return;
  }
  vfprintf(stderr,param_2,param_3);
  return;
}
