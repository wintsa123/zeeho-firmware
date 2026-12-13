// 功能：读取并返回 param_1 偏移 0x47db 处的字段。
// 名称：rtw_hal_get_port
// 地址：0x94fba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_hal_get_port(int param_1)

{
  return *(undefined1 *)(param_1 + 0x47db);
}
