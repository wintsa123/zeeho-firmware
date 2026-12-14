// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b638、boost::detail::get_log_divisor、resize、_M_default_append、boost::detail::get_max_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d850
// 地址：0x3d850
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003d850(int *param_1,int *param_2,
                 vector<webrtc::SortKey<int>*,std::allocator<webrtc::SortKey<int>*>> *param_3,
                 uint param_4,vector<unsigned_int,std::allocator<unsigned_int>> *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *local_40;
  int local_34;

  piVar13 = param_1;
  piVar3 = param_1;
  piVar14 = param_1;
  while (piVar14 = piVar14 + 2, piVar14 < param_2) {
    if (*piVar13 < *piVar14) {
      piVar13 = piVar14;
    }
    else if (*piVar14 < *piVar3) {
      piVar3 = piVar14;
    }
  }
  if (piVar13 != piVar3) {
    iVar11 = *piVar3;
    iVar8 = *piVar13;
    uVar6 = (int)param_2 - (int)param_1 >> 3;
    uVar1 = FUN_0003b638(iVar8 - iVar11);
    uVar1 = boost::detail::get_log_divisor(uVar6,uVar1);
    iVar11 = iVar11 >> (uVar1 & 0xff);
    iVar8 = (iVar8 >> (uVar1 & 0xff)) - iVar11;
    uVar9 = iVar8 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar9) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(param_5,uVar9);
    }
    for (uVar4 = 0; uVar4 < uVar9; uVar4 = uVar4 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar4 * 4) = 0;
    }
    uVar9 = uVar9 + param_4;
    uVar4 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar4 < uVar9) {
      std::vector<webrtc::SortKey<int>*,std::allocator<webrtc::SortKey<int>*>>::_M_default_append
                (param_3,uVar9 - uVar4);
    }
    iVar2 = *(int *)param_3;
    puVar12 = (undefined4 *)(iVar2 + param_4 * 4);
    for (piVar13 = param_1; param_2 != piVar13; piVar13 = piVar13 + 2) {
      iVar7 = (*piVar13 >> (uVar1 & 0xff)) - iVar11;
      *(int *)(*(int *)param_5 + iVar7 * 4) = *(int *)(*(int *)param_5 + iVar7 * 4) + 1;
    }
    iVar7 = 0;
    *(int **)(iVar2 + param_4 * 4) = param_1;
    while (iVar7 != iVar8) {
      piVar13 = puVar12 + iVar7;
      iVar2 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      puVar12[iVar7] = *piVar13 + *(int *)(*(int *)param_5 + iVar2) * 8;
    }
    local_40 = param_1;
    for (puVar5 = puVar12; puVar12 + iVar8 != puVar5; puVar5 = puVar5 + 1) {
      local_40 = local_40 + *(int *)((int)puVar5 + (*(int *)param_5 - (int)puVar12)) * 2;
      piVar13 = (int *)*puVar5;
      while (piVar3 = piVar13, piVar3 < local_40) {
        iVar2 = (*piVar3 >> (uVar1 & 0xff)) - iVar11;
        while (puVar10 = puVar12 + iVar2, piVar13 = piVar3 + 2, puVar10 != puVar5) {
          piVar13 = (int *)*puVar10;
          *puVar10 = piVar13 + 2;
          iVar7 = *piVar13;
          iVar2 = (iVar7 >> (uVar1 & 0xff)) - iVar11;
          if (puVar12 + iVar2 == puVar5) {
            local_34 = piVar13[1];
          }
          else {
            piVar14 = (int *)puVar12[iVar2];
            puVar12[iVar2] = piVar14 + 2;
            iVar7 = *piVar14;
            local_34 = piVar14[1];
            iVar2 = piVar13[1];
            *piVar14 = *piVar13;
            piVar14[1] = iVar2;
          }
          iVar2 = piVar3[1];
          *piVar13 = *piVar3;
          piVar13[1] = iVar2;
          *piVar3 = iVar7;
          piVar3[1] = local_34;
          iVar2 = (iVar7 >> (uVar1 & 0xff)) - iVar11;
        }
      }
      *puVar5 = local_40;
    }
    puVar12[iVar8] = param_2;
    if (uVar1 != 0) {
      uVar1 = boost::detail::get_max_count(uVar1,uVar6);
      for (; param_4 < uVar9; param_4 = param_4 + 1) {
        iVar8 = *(int *)(*(int *)param_3 + param_4 * 4);
        if (0xf < (uint)(iVar8 - (int)param_1)) {
          if ((uint)(iVar8 - (int)param_1 >> 3) < uVar1) {
            FUN_0003ce48(param_1,iVar8,0);
          }
          else {
            FUN_0003d850(param_1,iVar8,param_3,uVar9,param_5);
          }
        }
        param_1 = *(int **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
