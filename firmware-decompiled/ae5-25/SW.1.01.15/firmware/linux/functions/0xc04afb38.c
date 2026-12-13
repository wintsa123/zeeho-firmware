// 功能：功能未能确认；可见对 ___ratelimit、printk 的调用。
// 名称：buffer_io_error
// 地址：0xc04afb38
// 组件：Linux
// 反编译器：Ghidra 12.2

void buffer_io_error(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 << 0x12 < 0) {
    return;
  }
  iVar1 = ___ratelimit(&DAT_c0819a78,"buffer_io_error");
  if (iVar1 != 0) {
    printk(&DAT_c075600c,param_1[8],param_1[4],param_1[5],param_2);
  }
  return;
}
