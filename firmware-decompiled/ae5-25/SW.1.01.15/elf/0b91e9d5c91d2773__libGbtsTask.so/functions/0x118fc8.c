// 功能：实现 filtersSetup：处理相关业务逻辑；调用 block，读写参数对象字段。
// 名称：filtersSetup
// 地址：0x118fc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00119014) */

void filtersSetup(int param_1)

{
  *(undefined1 **)(param_1 + 0xd8) = filter_sbc_encode;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 **)(param_1 + 0xdc) = av2_source_filter;
  *(undefined1 **)(param_1 + 0xe8) = filter_sbc_decode;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 **)(param_1 + 0xec) = av2_sink_filter;
  return;
}
