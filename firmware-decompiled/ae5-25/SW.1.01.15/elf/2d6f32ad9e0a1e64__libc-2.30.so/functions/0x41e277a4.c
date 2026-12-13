// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_41e277a4
// 地址：0x41e277a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e277a4(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
