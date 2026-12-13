// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：FT_Stroker_Rewind
// 地址：0x1f96c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_Rewind(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  return;
}
