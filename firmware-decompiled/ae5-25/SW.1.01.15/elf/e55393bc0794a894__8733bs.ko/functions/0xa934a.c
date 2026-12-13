// 功能：功能未能确认。
// 名称：hal_btcoex_IsBtDisabled
// 地址：0xa934a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBtDisabled(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) == '\0') {
    return 1;
  }
  return GLBtCoexist[0x20];
}
