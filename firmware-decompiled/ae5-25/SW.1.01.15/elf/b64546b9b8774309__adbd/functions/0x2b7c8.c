// 功能：功能未能确认；可见将 param_1 写入 DAT_000e4c78 的操作。
// 名称：FUN_0002b7c8
// 地址：0x2b7c8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b7c8(int param_1)

{
  undefined4 uVar1;

  if (DAT_000e4c70 != 0) {
    uVar1 = *(undefined4 *)(DAT_000e4c70 + 0x20);
    DAT_000e4c78 = param_1;
    *(undefined4 *)(DAT_000e4c70 + 0x20) = 0;
    FUN_000405c0(DAT_000e4c70,0x2b799);
    if (param_1 < 0) {
      FUN_0004033a(DAT_000e4c70);
      FUN_0004008a(DAT_000e4c74,0x2b7b3);
      DAT_000e4c70 = 0;
      DAT_000e4c74 = 0;
    }
    else {
      *(undefined4 *)(DAT_000e4c70 + 0x20) = uVar1;
    }
  }
  return;
}
