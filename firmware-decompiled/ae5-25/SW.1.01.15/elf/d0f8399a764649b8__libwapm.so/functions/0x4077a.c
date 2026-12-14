// 功能：实现 spread_sort_rec<short*,int,short>：复制、移动或整理数据；调用 boost::detail::spread_sort_rec<short*, int, short>、boost::detail::spread_sort_rec<short*,int,short>、FUN_0003b638、get_log_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：spread_sort_rec<short*,int,short>
// 地址：0x4077a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* void boost::detail::spread_sort_rec<short*, int, short>(short*, short*, std::vector<short*,
   std::allocator<short*> >&, unsigned int, std::vector<unsigned int, std::allocator<unsigned int>
   >&) */

void boost::detail::spread_sort_rec<short*,int,short>
               (short *param_1,short *param_2,vector *param_3,uint param_4,vector *param_5)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  undefined4 *puVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *local_40;

  psVar10 = param_1 + 1;
  psVar6 = param_1;
  psVar18 = param_1;
  while (psVar7 = psVar10, psVar7 < param_2) {
    psVar10 = psVar7 + 1;
    if (*psVar6 < *psVar7) {
      psVar6 = psVar7;
    }
    else if (*psVar7 < *psVar18) {
      psVar18 = psVar7;
    }
  }
  if (psVar6 != psVar18) {
    sVar2 = *psVar6;
    sVar3 = *psVar18;
    uVar8 = (int)param_2 - (int)param_1 >> 1;
    uVar4 = FUN_0003b638((int)sVar2 - (int)sVar3);
    uVar4 = get_log_divisor(uVar8,uVar4);
    iVar16 = (int)sVar3 >> (uVar4 & 0xff);
    iVar14 = ((int)sVar2 >> (uVar4 & 0xff)) - iVar16;
    uVar17 = iVar14 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar17) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_5,uVar17);
    }
    for (uVar11 = 0; uVar11 < uVar17; uVar11 = uVar11 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar11 * 4) = 0;
    }
    uVar17 = uVar17 + param_4;
    uVar11 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar11 < uVar17) {
      std::vector<short*,std::allocator<short*>>::_M_default_append
                ((vector<short*,std::allocator<short*>> *)param_3,uVar17 - uVar11);
    }
    iVar5 = *(int *)param_3;
    puVar15 = (undefined4 *)(iVar5 + param_4 * 4);
    for (psVar10 = param_1; psVar10 != param_2; psVar10 = psVar10 + 1) {
      iVar12 = ((int)*psVar10 >> (uVar4 & 0xff)) - iVar16;
      *(int *)(*(int *)param_5 + iVar12 * 4) = *(int *)(*(int *)param_5 + iVar12 * 4) + 1;
    }
    iVar12 = 0;
    *(short **)(iVar5 + param_4 * 4) = param_1;
    while (iVar12 != iVar14) {
      piVar1 = puVar15 + iVar12;
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      puVar15[iVar12] = *piVar1 + *(int *)(*(int *)param_5 + iVar5) * 2;
    }
    psVar10 = param_1;
    for (puVar13 = puVar15; puVar15 + iVar14 != puVar13; puVar13 = puVar13 + 1) {
      psVar10 = psVar10 + *(int *)((int)puVar13 + (*(int *)param_5 - (int)puVar15));
      psVar6 = (short *)*puVar13;
      while (local_40 = psVar6, local_40 < psVar10) {
        iVar5 = (int)*local_40;
        while (puVar9 = puVar15 + ((iVar5 >> (uVar4 & 0xff)) - iVar16), psVar6 = local_40 + 1,
              puVar13 != puVar9) {
          psVar6 = (short *)*puVar9;
          *puVar9 = psVar6 + 1;
          sVar2 = *psVar6;
          iVar5 = (int)sVar2;
          iVar12 = (iVar5 >> (uVar4 & 0xff)) - iVar16;
          if (puVar13 != puVar15 + iVar12) {
            psVar18 = (short *)puVar15[iVar12];
            puVar15[iVar12] = psVar18 + 1;
            iVar5 = (int)*psVar18;
            *psVar18 = sVar2;
          }
          *psVar6 = *local_40;
          *local_40 = (short)iVar5;
        }
      }
      *puVar13 = psVar10;
    }
    puVar15[iVar14] = param_2;
    if (uVar4 != 0) {
      uVar4 = get_max_count(uVar4,uVar8);
      for (; param_4 < uVar17; param_4 = param_4 + 1) {
        psVar10 = *(short **)(*(int *)param_3 + param_4 * 4);
        uVar8 = (int)psVar10 - (int)param_1;
        if (3 < uVar8) {
          if ((uint)((int)uVar8 >> 1) < uVar4) {
            FUN_0003eed8(param_1);
          }
          else {
            spread_sort_rec<short*,int,short>(param_1,psVar10,param_3,uVar17,param_5);
          }
        }
        param_1 = *(short **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
