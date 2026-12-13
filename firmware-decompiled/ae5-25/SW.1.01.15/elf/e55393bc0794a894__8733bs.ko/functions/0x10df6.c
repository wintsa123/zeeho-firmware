// 功能：将调用转交给 FUN_000103c4，不传入参数。
// 名称：rtw_startbss_cmd
// 地址：0x10df6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_startbss_cmd(void)

{
  FUN_000103c4();
  return;
}
