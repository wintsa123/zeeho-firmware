// 功能：计算 kmem_cache 的对齐方式：考虑 SLAB_HWCACHE_ALIGN 与对象大小，返回对齐值。
// 名称：calculate_alignment
// 地址：0xc0476c50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint calculate_alignment(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_1 << 0x12 < 0) {
    uVar1 = 0x40;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 >> 1;
    } while (param_3 <= uVar2 >> 1);
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
  }
  if (param_2 < 8) {
    param_2 = 8;
  }
  return param_2 + 3 & 0xfffffffc;
}
