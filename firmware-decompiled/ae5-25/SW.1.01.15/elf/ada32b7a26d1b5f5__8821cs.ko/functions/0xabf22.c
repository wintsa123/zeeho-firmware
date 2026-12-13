// 功能：功能未能确认。
// 名称：hal_btcoex_1Ant
// 地址：0xabf22
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_1Ant(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) != '\0') {
    if (GLBtCoexist[10] == '\x01') {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
