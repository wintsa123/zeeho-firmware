// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1b4 处的操作。
// 名称：FUN_0009c9c4
// 地址：0x9c9c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c9c4(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x1b4) == (undefined4 *)0x0) {
    return;
  }
  free((void *)**(undefined4 **)(param_1 + 0x1b4));
  free(*(void **)(param_1 + 0x1b4));
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  return;
}
