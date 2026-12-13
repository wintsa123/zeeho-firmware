// 功能：功能未能确认；可见将 0 写入 DAT_000e4c80 的操作。
// 名称：FUN_0002bcda
// 地址：0x2bcda
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bcda(void)

{
  if (DAT_000e4c7c == 0) {
    if (DAT_000e4c80 != 0) {
      *(undefined4 *)(DAT_000e4c80 + 0x20) = 0;
      FUN_000405c0(DAT_000e4c80,0x2bc57);
      FUN_000405c0(DAT_000e4c80,0x2bc71);
      FUN_000405c0(DAT_000e4c80,0x2bc8b);
      FUN_0004033a(DAT_000e4c80);
      DAT_000e4c80 = 0;
    }
  }
  else {
    DAT_000e4c7c = 2;
  }
  return;
}
