// 功能：pagemap_pmd_range：pagemap 读取的 PMD 回调；逐 PTE 生成 8 字节条目，写入 PFN 与 present/swap/file/shared/exclusive 标志，处理普通页、swap 项、迁移页和 THP，缓冲写满或区间结束调用 _cond_resched。
// 名称：pagemap_pmd_range
// 地址：0xc04c2b74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pagemap_pmd_range(uint *param_1,uint param_2,uint param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;

  uVar10 = *(undefined4 *)(param_4 + 0x18);
  piVar7 = *(int **)(param_4 + 0x1c);
  if (param_2 < param_3) {
    puVar8 = (uint *)((*param_1 & 0xfffff000) + ((param_2 & 0x1fffff) >> 0xc) * 4 + 0x7efffffc);
    iVar12 = param_4;
    do {
      puVar8 = puVar8 + 1;
      uVar4 = *puVar8;
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar9 = 0;
        if ((char)piVar7[3] != '\0') {
          uVar9 = uVar4 >> 0xc;
        }
        uVar11 = 0x80000000;
        piVar2 = (int *)vm_normal_page(uVar10,param_2,uVar4,param_4,iVar12);
LAB_c04c2bbe:
        if (piVar2 != (int *)0x0) {
          if (piVar2[5] << 0x1f < 0) {
            piVar6 = (int *)(piVar2[5] + -1);
          }
          else {
            piVar6 = piVar2;
          }
          if (-1 < piVar6[1] << 0x1f) {
            uVar11 = uVar11 | 0x20000000;
          }
          if ((*piVar2 << 0x11 < 0) || (piVar2[5] << 0x1f < 0)) {
            iVar3 = __page_mapcount();
          }
          else {
            iVar3 = piVar2[3] + 1;
          }
          if (iVar3 == 1) {
            uVar11 = uVar11 | 0x1000000;
          }
        }
      }
      else if (uVar4 == 0) {
        uVar11 = 0;
        uVar9 = 0;
      }
      else {
        uVar11 = (uVar4 & 0x7f) >> 2;
        uVar9 = uVar11 | (uVar4 >> 7) << 5;
        if (uVar11 - 0x1e < 2) {
          piVar2 = (int *)(_DAT_c08424f8 + (uVar4 >> 7) * 0x20);
          if (piVar2[5] << 0x1f < 0) {
            piVar6 = (int *)(piVar2[5] + -1);
          }
          else {
            piVar6 = piVar2;
          }
          if (-1 < *piVar6 << 0x1f) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04c2c88);
            (*pcVar1)();
          }
          uVar11 = 0x40000000;
          goto LAB_c04c2bbe;
        }
        uVar11 = 0x40000000;
      }
      iVar5 = *piVar7;
      iVar3 = piVar7[2];
      *piVar7 = iVar5 + 1;
      *(uint *)(iVar3 + iVar5 * 8) = uVar9;
      *(uint *)(iVar3 + iVar5 * 8 + 4) = uVar11;
      param_4 = piVar7[1];
      if (param_4 <= *piVar7) {
        _cond_resched();
        return 1;
      }
      param_2 = param_2 + 0x1000;
    } while (param_2 < param_3);
  }
  _cond_resched();
  return 0;
}
