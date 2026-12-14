// 功能：释放可能来自 vmalloc 或 kmalloc 的内存：按地址范围选择 vfree 或 kfree。
// 名称：kvfree
// 地址：0xc047403c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kvfree(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
