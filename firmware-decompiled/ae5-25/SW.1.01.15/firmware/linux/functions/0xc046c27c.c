// 功能：将匿名页加入 LRU：处理 PG_swapbacked 与 PG_unevictable 状态后调用 __lru_cache_add。
// 名称：lru_cache_add_anon
// 地址：0xc046c27c
// 组件：Linux
// 反编译器：Ghidra 12.2

void lru_cache_add_anon(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char in_OV;
  byte in_Q;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  iVar1 = *puVar3 << 0x19;
  if (iVar1 < 0) {
    uVar2 = param_1[5];
    iVar1 = uVar2 << 0x1f;
    if (iVar1 < 0) {
      puVar3 = (uint *)(uVar2 - 1);
    }
    else {
      puVar3 = param_1;
    }
    iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar2 & 2) != 0) << 2 | in_OV << 1
                        | in_Q) << 0x1b;
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xffffffbf;
  }
  __lru_cache_add(param_1,iVar1);
  return;
}
