// 功能：功能未能确认。
// 名称：rtw_chk_miracast_mode
// 地址：0x2b55c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_chk_miracast_mode(int param_1,byte param_2)

{
  if ((param_2 & *(byte *)(param_1 + 0x44e9)) == 0) {
    return (param_2 & *(byte *)(param_1 + 0x44e8)) != 0;
  }
  return true;
}
