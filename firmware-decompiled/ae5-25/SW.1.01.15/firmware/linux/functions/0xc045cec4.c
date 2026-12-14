// 功能：分配 cpuset css：根 css 返回静态根 cpuset，其他情况从 kmem_cache 分配并初始化 online 位、掩码与计量字段，失败返回 -ENOMEM。
// 名称：cpuset_css_alloc
// 地址：0xc045cec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * cpuset_css_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (param_1 == 0) {
    return &DAT_c0817c40;
  }
  puVar1 = (undefined *)kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined *)0x0) {
    return (undefined *)0xfffffff4;
  }
  disableIRQinterrupts();
  *(uint *)(puVar1 + 0x68) = *(uint *)(puVar1 + 0x68) | 0x20;
  *(undefined4 *)(puVar1 + 0x88) = 0;
  *(undefined4 *)(puVar1 + 0x8c) = 0;
  *(undefined4 *)(puVar1 + 0x98) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0x6c) = 0;
  *(undefined4 *)(puVar1 + 0x70) = 0;
  *(undefined4 *)(puVar1 + 0x74) = 0;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined4 *)(puVar1 + 0x80) = 0;
  *(undefined4 *)(puVar1 + 0x84) = 0;
  return puVar1;
}
