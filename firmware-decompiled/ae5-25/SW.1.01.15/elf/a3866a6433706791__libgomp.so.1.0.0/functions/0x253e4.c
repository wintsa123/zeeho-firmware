// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000253e4
// 地址：0x253e4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000253e4(int param_1)

{
  if (*(void **)(param_1 + 0x20) == (void *)(param_1 + 0x58)) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}
