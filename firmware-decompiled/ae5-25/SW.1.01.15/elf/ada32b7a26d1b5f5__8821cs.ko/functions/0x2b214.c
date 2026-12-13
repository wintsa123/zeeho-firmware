// 功能：功能未能确认。
// 名称：rtw_chk_miracast_mode
// 地址：0x2b214
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_chk_miracast_mode(int param_1,byte param_2)

{
  if ((param_2 & *(byte *)(param_1 + 0x4551)) == 0) {
    return (param_2 & *(byte *)(param_1 + 0x4550)) != 0;
  }
  return true;
}
