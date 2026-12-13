// 功能：功能未能确认。
// 名称：hal_btcoex_GetRaMask
// 地址：0xabfe4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_btcoex_GetRaMask(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) == '\0') {
    return 0;
  }
  if (GLBtCoexist[0x20] == '\0') {
    return GLBtCoexist._68_4_;
  }
  return 0;
}
