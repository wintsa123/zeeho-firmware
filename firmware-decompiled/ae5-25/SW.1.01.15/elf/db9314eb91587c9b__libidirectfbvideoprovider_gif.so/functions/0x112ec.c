// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x3a8 处的操作。
// 名称：FUN_000112ec
// 地址：0x112ec
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void FUN_000112ec(int param_1)

{
  *(undefined4 *)(param_1 + 0x3a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3ac) = 1000000;
  *(undefined4 *)(param_1 + 0x3b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  if (*(void **)(param_1 + 0x24) == (void *)0x0) {
    return;
  }
  memset(*(void **)(param_1 + 0x24),0,*(int *)(param_1 + 0x94) * *(int *)(param_1 + 0x90) * 4);
  return;
}
