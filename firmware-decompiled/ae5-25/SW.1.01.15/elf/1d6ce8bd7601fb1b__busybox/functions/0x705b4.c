// 功能：功能未能确认；函数体调用了 FUN_0007046c。
// 名称：FUN_000705b4
// 地址：0x705b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000705b4(void)

{
  if (-1 < DAT_000d9a98 << 0x1f) {
    FUN_0007046c();
  }
  if (**(char **)(DAT_000d9a80 + 0x20) == 'a') {
    *(undefined4 *)(DAT_000d9a80 + 0xc) = 5;
  }
  return;
}
