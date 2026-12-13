// 功能：功能未能确认；函数体调用了 FUN_00011a20、FUN_00011ab4。
// 名称：FUN_00011c78
// 地址：0x11c78
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_00011c78(int param_1)

{
  FUN_00011a20();
  if (DAT_000230fc == 0) {
    FUN_00011ab4(*(undefined1 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10));
  }
  else {
    FUN_00011c4c(*(undefined4 *)(param_1 + 0x10));
  }
  FUN_00011a94(param_1);
  return;
}
