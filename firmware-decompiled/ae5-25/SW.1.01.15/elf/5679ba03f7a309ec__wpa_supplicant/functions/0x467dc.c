// 功能：功能未能确认；可见返回表达式 param_1 == 8。
// 名称：FUN_000467dc
// 地址：0x467dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000467dc(int param_1)

{
  if ((((param_1 == 0x200) || (param_1 == 0x100)) || (param_1 == 0x10)) || (param_1 == 0x40)) {
    return true;
  }
  return param_1 == 8;
}
