// 功能：快速释放单页到 per-cpu 页列表：检查 page 状态与 order，按冷/热参数选择 pcp 列表并更新 count，超过 high 水位时批量归还 buddy。
// 名称：free_hot_cold_page
// 地址：0xc04667a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_hot_cold_page(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  iVar3 = (int)param_1 - _DAT_c08424f8 >> 5;
  iVar1 = (int)*param_1 >> 0x1f;
  *param_1 = *param_1 & 0xffe00000;
  if ((param_1[1] & 3) != 0) {
    param_1[1] = 0;
  }
  uVar4 = iVar3 - ((&DAT_c0833edc)[iVar1 * -0xb8] & 0xfffffc00);
  uVar4 = *(uint *)((&DAT_c0833ed8)[iVar1 * -0xb8] + (uVar4 >> 0xd) * 4) >>
          ((uVar4 >> 10 & 7) * -4 + 0x1d & 0xff) & 7;
  param_1[2] = uVar4;
  disableIRQinterrupts();
  if (uVar4 < 3) {
    iVar3 = uVar4 * 8 + 0xc;
  }
  else {
    if (uVar4 == 5) {
      free_one_page(&DAT_c0833eb8 + iVar1 * -0xb8,param_1,iVar3,0,5);
      return;
    }
    iVar3 = 0x14;
    uVar4 = 1;
  }
  piVar5 = (int *)(&DAT_c0833ed4)[iVar1 * -0xb8];
  if (param_2 == 0) {
    uVar4 = piVar5[uVar4 * 2 + 3];
    *(uint **)(uVar4 + 4) = param_1 + 5;
    param_1[5] = uVar4;
    param_1[6] = (int)piVar5 + iVar3;
    *(uint **)((int)piVar5 + iVar3) = param_1 + 5;
    iVar3 = *piVar5;
    *piVar5 = iVar3 + 1;
    if (piVar5[1] <= iVar3 + 1) goto LAB_c046688a;
  }
  else {
    puVar2 = (undefined4 *)piVar5[uVar4 * 2 + 4];
    piVar5[uVar4 * 2 + 4] = (int)(param_1 + 5);
    param_1[5] = iVar3 + (int)piVar5;
    param_1[6] = (uint)puVar2;
    *puVar2 = param_1 + 5;
    iVar3 = *piVar5;
    *piVar5 = iVar3 + 1;
    if (piVar5[1] <= iVar3 + 1) {
LAB_c046688a:
      iVar3 = piVar5[2];
      free_pcppages_bulk(&DAT_c0833eb8 + iVar1 * -0xb8,iVar3,piVar5);
      *piVar5 = *piVar5 - iVar3;
      return;
    }
  }
  return;
}
