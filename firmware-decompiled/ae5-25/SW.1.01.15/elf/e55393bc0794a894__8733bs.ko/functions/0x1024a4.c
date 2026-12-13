// 功能：将 0 写入 param_1 偏移 0x5d96 处的字段。
// 名称：_iqk_reload_iqk_8733b
// 地址：0x1024a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_reload_iqk_8733b(int param_1)

{
  *(undefined1 *)(param_1 + 0x5d96) = 0;
  return;
}
