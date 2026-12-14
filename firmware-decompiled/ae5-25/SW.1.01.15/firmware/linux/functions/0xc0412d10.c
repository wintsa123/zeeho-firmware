// 功能：判断物理页帧号是否有效：pfn 需在 0..0xfffff 且对应物理地址已由 memblock 标记为映射内存
// 名称：pfn_valid
// 地址：0xc0412d10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfn_valid(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xfffff) == param_1) {
    uVar1 = memblock_is_map_memory(param_1 << 0xc);
    return uVar1;
  }
  return 0;
}
