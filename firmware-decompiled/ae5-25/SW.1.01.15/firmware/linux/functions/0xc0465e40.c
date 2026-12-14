// 功能：判断当前任务是否应跳过指定节点的空闲页统计：检查 task->mems_allowed 中该 node 位是否置位，未置位返回跳过。
// 名称：skip_free_areas_node.part.0
// 地址：0xc0465e40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skip_free_areas_node_part_0(uint param_1)

{
  uint uVar1;
  char in_CY;
  undefined1 auStack_88 [128];

  uVar1 = param_1 + 0x1f & (int)param_1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = param_1;
  }
  return ~(*(uint *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x408 +
                    ((int)uVar1 >> 5) * 4) >> (param_1 & 0x1f)) & 1;
}
