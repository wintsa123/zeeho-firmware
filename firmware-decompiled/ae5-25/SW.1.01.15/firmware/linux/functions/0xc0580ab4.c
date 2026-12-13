// 功能：功能未能确认；可见对 _device_info 的调用。
// 名称：_get_mon_cmd
// 地址：0xc0580ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _get_mon_cmd(void)

{
  _device_info();
  return 0;
}
