// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: Converting display to virtual_display fo…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000710d4
// 地址：0x710d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000710d4(uint param_1)

{
  if ((param_1 & 0x6008) == 8) {
    FUN_000204c8(3,"WPS: Converting display to virtual_display for WPS 2.0 compliance");
    param_1 = param_1 | 0x2008;
  }
  if ((param_1 & 0x680) == 0x80) {
    FUN_000204c8(3,"WPS: Converting push_button to virtual_push_button for WPS 2.0 compliance");
    param_1 = param_1 | 0x280;
  }
  return param_1;
}
