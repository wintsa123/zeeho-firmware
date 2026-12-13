// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x4c 处的操作。
// 名称：swr_set_channel_mapping
// 地址：0x17bc8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 swr_set_channel_mapping(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1b34) != 0)) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return 0;
}
