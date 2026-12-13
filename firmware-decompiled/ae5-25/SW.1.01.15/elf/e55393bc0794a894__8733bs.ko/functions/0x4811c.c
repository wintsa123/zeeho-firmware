// 功能：功能未能确认；检查 param_1 与掩码 0x80 按位与的结果是否为零。
// 名称：rtw_is_channel_plan_valid
// 地址：0x4811c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_channel_plan_valid(uint param_1)

{
  if ((param_1 & 0x80) != 0) {
    return false;
  }
  if ((&DAT_0011c345)[param_1 * 4] == '\0') {
    return false;
  }
  return (&DAT_0011c347)[param_1 * 4] != '\0';
}
