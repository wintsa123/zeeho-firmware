// 功能：功能未能确认。
// 名称：rtw_is_same_ibss
// 地址：0x2704c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_same_ibss(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x16fc) == 0) {
    return *(int *)(param_2 + 0xbd) != 1;
  }
  return *(int *)(param_2 + 0xbd) != 0;
}
