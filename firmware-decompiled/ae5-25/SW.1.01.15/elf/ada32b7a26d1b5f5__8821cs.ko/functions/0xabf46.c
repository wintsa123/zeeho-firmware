// 功能：功能未能确认。
// 名称：hal_btcoex_IsBtControlLps
// 地址：0xabf46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IsBtControlLps(int param_1)

{
  undefined1 uVar1;

  uVar1 = 1;
  if ((GLBtCoexist[0x30b] != '\x01') &&
     (uVar1 = 0, *(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) != '\0')) {
    if (GLBtCoexist[0x20] == '\0') {
      return GLBtCoexist[0x3e];
    }
    uVar1 = 0;
  }
  return uVar1;
}
