// 功能：功能未能确认。
// 名称：rtw_is_same_ibss
// 地址：0x26ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_same_ibss(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1754) == 0) {
    return *(int *)(param_2 + 0xbd) != 1;
  }
  return *(int *)(param_2 + 0xbd) != 0;
}
