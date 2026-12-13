// 功能：功能未能确认。
// 名称：hal_btcoex_IsLpsOn
// 地址：0xa972e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsLpsOn(int param_1)

{
  if (GLBtCoexist[0x30f] == '\x01') {
    return 0;
  }
  if ((*(char *)(*(int *)(param_1 + 0x44f0) + 0xa388) == '\0') || (GLBtCoexist[0x20] != '\0')) {
    return 0;
  }
  return GLBtCoexist[0x3f];
}
