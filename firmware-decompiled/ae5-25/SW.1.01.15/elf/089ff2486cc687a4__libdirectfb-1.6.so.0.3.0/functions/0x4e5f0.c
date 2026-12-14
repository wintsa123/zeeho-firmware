// 功能：实现 dfb_gfxcard_unmap_mmio：处理相关业务逻辑；操作全局量 LAB_000322b4。
// 名称：dfb_gfxcard_unmap_mmio
// 地址：0x4e5f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_unmap_mmio(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000322b4)(param_2,param_3);
  return;
}
