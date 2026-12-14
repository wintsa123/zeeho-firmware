// 功能：从 CMA 区域分配连续内存：校验对齐与大小，互斥锁下用 bitmap_find_next_zero_area 查空闲区间，alloc_contig_range/gcma_alloc_contig 迁移占用并置位；失败打印信息
// 名称：cma_alloc
// 地址：0xc048f1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cma_alloc(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (param_1[1] != 0 && param_2 != 0) {
    uVar3 = param_1[3];
    uVar8 = param_1[1] >> (uVar3 & 0xff);
    iVar4 = 0;
    if (uVar3 < param_3) {
      iVar4 = (1 << (param_3 - uVar3 & 0xff)) + -1;
    }
    iVar5 = 1 << (uVar3 & 0xff);
    uVar6 = *param_1;
    uVar9 = (uint)(param_2 + -1 + iVar5 & -iVar5) >> (uVar3 & 0xff);
    if (uVar9 <= uVar8) {
      puVar10 = param_1 + 4;
      iVar5 = 0;
      do {
        mutex_lock(puVar10);
        uVar1 = bitmap_find_next_zero_area_off
                          (param_1[2],uVar8,iVar5,uVar9,iVar4,
                           (uVar6 & ~(-1 << (param_3 & 0xff))) >> (uVar3 & 0xff));
        if (uVar8 <= uVar1) {
          mutex_unlock(puVar10,uVar1,uVar9);
          printk(&DAT_c07552c4,param_2);
          dump_stack_print_info(&DAT_c07552e8);
          show_stack(0);
          return 0;
        }
        bitmap_set(param_1[2]);
        mutex_unlock(puVar10);
        iVar7 = (uVar1 << (param_1[3] & 0xff)) + *param_1;
        mutex_lock(&DAT_c081978c);
        if (param_1[7] == 0) {
          iVar2 = alloc_contig_range(iVar7,param_2 + iVar7,4);
        }
        else {
          iVar2 = gcma_alloc_contig(param_1[7],iVar7,param_2);
        }
        iVar5 = uVar1 + iVar4 + 1;
        mutex_unlock(&DAT_c081978c);
        if (iVar2 == 0) {
          return _DAT_c08424f8 + iVar7 * 0x20;
        }
        cma_clear_bitmap(param_1,iVar7,param_2);
      } while (iVar2 == -0x10);
    }
  }
  return 0;
}
