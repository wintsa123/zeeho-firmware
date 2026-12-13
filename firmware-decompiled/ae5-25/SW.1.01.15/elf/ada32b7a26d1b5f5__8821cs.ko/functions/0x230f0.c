// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x628 处的操作。
// 名称：rtw_set_scan_mode
// 地址：0x230f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_scan_mode(int param_1,uint param_2)

{
  if (param_2 < 2) {
    *(uint *)(param_1 + 0x628) = param_2;
  }
  return param_2 < 2;
}
