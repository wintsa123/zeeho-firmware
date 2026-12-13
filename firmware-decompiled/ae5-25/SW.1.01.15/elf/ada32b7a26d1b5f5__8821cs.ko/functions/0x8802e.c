// 功能：功能未能确认；可见对 rtw_mstat_dump 的调用。
// 名称：proc_get_mstat
// 地址：0x8802e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_mstat(void)

{
  rtw_mstat_dump();
  return 0;
}
