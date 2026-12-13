// 功能：将 1 写入 param_1 偏移 0x35a9 处的字段。
// 名称：MPT_DeInitAdapter
// 地址：0x1189f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void MPT_DeInitAdapter(int param_1)

{
  *(undefined1 *)(param_1 + 0x35a9) = 1;
  return;
}
