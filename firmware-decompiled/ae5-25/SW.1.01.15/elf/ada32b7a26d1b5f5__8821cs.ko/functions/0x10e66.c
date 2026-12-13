// 功能：将调用转交给 FUN_00010424，不传入参数。
// 名称：rtw_startbss_cmd
// 地址：0x10e66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_startbss_cmd(void)

{
  FUN_00010424();
  return;
}
