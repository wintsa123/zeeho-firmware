// 功能：功能未能确认；可见对 skip_free_areas_node_part_0 的调用。
// 名称：skip_free_areas_node
// 地址：0xc0467f80
// 组件：Linux
// 反编译器：Ghidra 12.2

void skip_free_areas_node(uint param_1,undefined4 param_2)

{
  if ((param_1 & 1) == 0) {
    return;
  }
  skip_free_areas_node_part_0(param_2);
  return;
}
