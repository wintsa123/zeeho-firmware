// 功能：判断两个请求是否允许合并：要求操作类型、bdev、队列和特殊标志兼容，不被 flush/fua 顺序规则阻止，扇区边界满足合并条件。
// 名称：blk_rq_merge_ok
// 地址：0xc051fdcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool blk_rq_merge_ok(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (*(int *)(param_1 + 0x24) != 1) {
    return false;
  }
  uVar4 = *(uint *)(param_1 + 0x2c) >> 0x1d;
  if (((uVar4 == 5) || ((*(uint *)(param_1 + 0x28) & 0x100e300) != 0)) ||
     ((*(uint *)(param_2 + 0xc) & 0x100e300) != 0)) {
    return false;
  }
  uVar1 = *(uint *)(param_2 + 0xc) >> 0x1d;
  if (((uVar1 != uVar4) || (*(int *)(param_1 + 0x6c) != *(int *)(*(int *)(param_2 + 4) + 0x48))) ||
     ((*(int *)(*(int *)(param_1 + 0x18) + 0x6c) == 0 && (*(int *)(param_1 + 0x94) != 0)))) {
    return false;
  }
  if (uVar4 != 4) {
    return true;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 0x20) == 0)) || ((*(uint *)(iVar3 + 0xc) >> 0x1d) - 2 < 2))
  {
    iVar3 = 0;
    if (param_2 == 0) {
      return true;
    }
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x24) * 0xc;
    iVar3 = (*(int *)(*(int *)(iVar3 + 0x58) + iVar2) - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
            *(int *)(*(int *)(iVar3 + 0x58) + iVar2 + 8) + *(int *)(iVar3 + 0x28);
    if (param_2 == 0) goto LAB_c051fe70;
  }
  bVar5 = *(int *)(param_2 + 0x20) == 0;
  if (bVar5 || uVar1 - 2 < 2) {
    param_2 = 0;
  }
  if ((bVar5 || uVar1 != 2) && (!bVar5 && uVar1 - 2 != 1)) {
    iVar2 = *(int *)(param_2 + 0x24) * 0xc;
    param_2 = (*(int *)(*(int *)(param_2 + 0x58) + iVar2) - _DAT_c08424f8 >> 5) * 0x1000 +
              0x7f000000 + *(int *)(*(int *)(param_2 + 0x58) + iVar2 + 8) + *(int *)(param_2 + 0x28)
    ;
  }
LAB_c051fe70:
  return param_2 == iVar3;
}
