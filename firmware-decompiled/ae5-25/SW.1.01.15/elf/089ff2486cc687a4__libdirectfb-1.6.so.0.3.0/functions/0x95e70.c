// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00095e70
// 地址：0x95e70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00095e70(int param_1)

{
  memset(*(void **)(param_1 + 0xd8),(uint)*(byte *)(param_1 + 0xfc),*(size_t *)(param_1 + 0x80));
  if (*(int *)(param_1 + 0x108) << 0x1f < 0) {
    memset(*(void **)(param_1 + 0xdc),(uint)*(byte *)(param_1 + 0xfd),*(int *)(param_1 + 0x80) >> 1)
    ;
    memset(*(void **)(param_1 + 0xe0),(int)*(undefined1 *)(param_1 + 0xfe),
           *(int *)(param_1 + 0x80) >> 1);
    return;
  }
  return;
}
