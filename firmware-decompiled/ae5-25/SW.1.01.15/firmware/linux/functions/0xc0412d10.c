// 功能：功能未能确认；可见对 memblock_is_map_memory 的调用。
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
