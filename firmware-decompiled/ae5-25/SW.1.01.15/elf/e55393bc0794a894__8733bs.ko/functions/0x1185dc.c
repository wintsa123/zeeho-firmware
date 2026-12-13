// 功能：写入 bbreg。
// 名称：write_bbreg
// 地址：0x1185dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void write_bbreg(void)

{
  rtw_hal_write_bbreg();
  return;
}
