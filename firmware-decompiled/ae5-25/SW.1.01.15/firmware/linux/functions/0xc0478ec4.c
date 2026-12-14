// 功能：计算可回收 shadow nodes 数量：先用 list_lru_count_one 取当前 node 的 shadow 条目数；对非 memcg 情况以节点 ACTIVE_FILE+INACTIVE_FILE 页数>>4 为保留上限，返回超出的数量。
// 名称：count_shadow_nodes
// 地址：0xc0478ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint count_shadow_nodes(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  disableIRQinterrupts();
  uVar1 = list_lru_count_one(0xc08424f4,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc))
  ;
  enableIRQinterrupts();
  if (*(int *)(param_2 + 0xc) != 0) {
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar2 = (uint)(_DAT_c08423b8 + _DAT_c08423bc) >> 4;
  if (uVar2 < uVar1) {
    uVar1 = uVar1 - uVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
