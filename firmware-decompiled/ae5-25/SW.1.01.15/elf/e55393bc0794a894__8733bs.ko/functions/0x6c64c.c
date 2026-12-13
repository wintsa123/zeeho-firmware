// 功能：功能未能确认。
// 名称：rtw_is_sdio30
// 地址：0x6c64c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_sdio30(int param_1)

{
  return *(char *)(*(int *)(param_1 + 0x14) + 0xd74) != '\0';
}
