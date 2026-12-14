// 功能：xt quota match 的 checkentry：校验 flags 除首位外为 0，分配 quota 状态（kmem_cache_alloc）并把配置的 quota 初始值/单位拷贝到运行时状态，返回 0 或 -EINVAL/-ENOMEM。
// 名称：quota_mt_check
// 地址：0xc064f5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 quota_mt_check(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 0x10);
  if ((*puVar3 & 0xfffffffe) != 0) {
    return 0xffffffea;
  }
  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  puVar3[4] = (uint)puVar1;
  if (puVar1 == (uint *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = puVar3[3];
  *puVar1 = puVar3[2];
  puVar1[1] = uVar2;
  return 0;
}
