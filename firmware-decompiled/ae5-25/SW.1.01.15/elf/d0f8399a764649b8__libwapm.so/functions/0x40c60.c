// 功能：实现 spread_sort_rec<int*,int,int>：复制、移动或整理数据；调用 boost::detail::spread_sort_rec<int*, int, int>、boost::detail::spread_sort_rec<int*,int,int>、FUN_0003b638、get_log_divisor、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：spread_sort_rec<int*,int,int>
// 地址：0x40c60
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* void boost::detail::spread_sort_rec<int*, int, int>(int*, int*, std::vector<int*,
   std::allocator<int*> >&, unsigned int, std::vector<unsigned int, std::allocator<unsigned int> >&)
    */

void boost::detail::spread_sort_rec<int*,int,int>
               (int *param_1,int *param_2,vector *param_3,uint param_4,vector *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *local_40;

  piVar8 = param_1 + 1;
  piVar4 = param_1;
  piVar16 = param_1;
  while (piVar1 = piVar8, piVar1 < param_2) {
    piVar8 = piVar1 + 1;
    if (*piVar4 < *piVar1) {
      piVar4 = piVar1;
    }
    else if (*piVar1 < *piVar16) {
      piVar16 = piVar1;
    }
  }
  if (piVar4 != piVar16) {
    iVar12 = *piVar4;
    iVar14 = *piVar16;
    uVar5 = (int)param_2 - (int)param_1 >> 2;
    uVar2 = FUN_0003b638(iVar12 - iVar14);
    uVar2 = get_log_divisor(uVar5,uVar2);
    iVar14 = iVar14 >> (uVar2 & 0xff);
    iVar12 = (iVar12 >> (uVar2 & 0xff)) - iVar14;
    uVar15 = iVar12 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar15) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_5,uVar15);
    }
    for (uVar9 = 0; uVar9 < uVar15; uVar9 = uVar9 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar9 * 4) = 0;
    }
    uVar15 = uVar15 + param_4;
    uVar9 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar9 < uVar15) {
      std::vector<int*,std::allocator<int*>>::_M_default_append
                ((vector<int*,std::allocator<int*>> *)param_3,uVar15 - uVar9);
    }
    iVar3 = *(int *)param_3;
    puVar13 = (undefined4 *)(iVar3 + param_4 * 4);
    for (piVar8 = param_1; piVar8 != param_2; piVar8 = piVar8 + 1) {
      iVar10 = (*piVar8 >> (uVar2 & 0xff)) - iVar14;
      *(int *)(*(int *)param_5 + iVar10 * 4) = *(int *)(*(int *)param_5 + iVar10 * 4) + 1;
    }
    iVar10 = 0;
    *(int **)(iVar3 + param_4 * 4) = param_1;
    while (iVar10 != iVar12) {
      piVar8 = puVar13 + iVar10;
      iVar3 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      puVar13[iVar10] = *piVar8 + *(int *)(*(int *)param_5 + iVar3) * 4;
    }
    piVar8 = param_1;
    for (puVar11 = puVar13; puVar13 + iVar12 != puVar11; puVar11 = puVar11 + 1) {
      piVar8 = piVar8 + *(int *)((int)puVar11 + (*(int *)param_5 - (int)puVar13));
      piVar4 = (int *)*puVar11;
      while (local_40 = piVar4, local_40 < piVar8) {
        iVar3 = *local_40;
        while (puVar6 = puVar13 + ((iVar3 >> (uVar2 & 0xff)) - iVar14), piVar4 = local_40 + 1,
              puVar11 != puVar6) {
          piVar4 = (int *)*puVar6;
          *puVar6 = piVar4 + 1;
          iVar7 = *piVar4;
          iVar10 = (iVar7 >> (uVar2 & 0xff)) - iVar14;
          iVar3 = iVar7;
          if (puVar11 != puVar13 + iVar10) {
            piVar16 = (int *)puVar13[iVar10];
            puVar13[iVar10] = piVar16 + 1;
            iVar3 = *piVar16;
            *piVar16 = iVar7;
          }
          *piVar4 = *local_40;
          *local_40 = iVar3;
        }
      }
      *puVar11 = piVar8;
    }
    puVar13[iVar12] = param_2;
    if (uVar2 != 0) {
      uVar2 = get_max_count(uVar2,uVar5);
      for (; param_4 < uVar15; param_4 = param_4 + 1) {
        piVar8 = *(int **)(*(int *)param_3 + param_4 * 4);
        uVar5 = (int)piVar8 - (int)param_1;
        if (7 < uVar5) {
          if ((uint)((int)uVar5 >> 2) < uVar2) {
            FUN_0003f10c(param_1);
          }
          else {
            spread_sort_rec<int*,int,int>(param_1,piVar8,param_3,uVar15,param_5);
          }
        }
        param_1 = *(int **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
