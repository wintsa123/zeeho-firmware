// 功能：推进 hash walk 游标：按页边界计算本段长度，取得 scatterlist 页面地址并更新剩余字节与映射位置。
// 名称：hash_walk_next
// 地址：0xc050874c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hash_walk_next(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_90 [128];

  uVar5 = param_1[1];
  uVar2 = param_1[4];
  uVar4 = param_1[2];
  uVar1 = 0x1000 - uVar5;
  if (uVar2 <= 0x1000 - uVar5) {
    uVar1 = uVar2;
  }
  if (param_1[7] << 0x18 < 0) {
    iVar6 = param_1[3] - _DAT_c08424f8;
  }
  else {
    iVar6 = param_1[3];
    iVar3 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
    iVar6 = iVar6 - _DAT_c08424f8;
    uVar2 = param_1[4];
  }
  *param_1 = (iVar6 >> 5) * 0x1000 + 0x7f000000 + uVar5;
  if (((uVar4 & uVar5) != 0) && (uVar4 = (uVar4 & ~uVar5) + 1, uVar4 <= uVar1)) {
    uVar1 = uVar4;
  }
  param_1[4] = uVar2 - uVar1;
  return;
}
