// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b638、boost::detail::get_log_divisor、resize、_M_default_append、boost::detail::get_max_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d632
// 地址：0x3d632
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003d632(ushort *param_1,ushort *param_2,
                 vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>
                 *param_3,uint param_4,vector<unsigned_int,std::allocator<unsigned_int>> *param_5)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  ushort *puVar17;
  ushort *puVar18;
  ushort *local_40;
  undefined4 local_34;

  puVar17 = param_1;
  puVar7 = param_1;
  puVar18 = param_1;
  while (puVar18 = puVar18 + 4, puVar18 < param_2) {
    if (*puVar17 < *puVar18) {
      puVar17 = puVar18;
    }
    else if (*puVar18 < *puVar7) {
      puVar7 = puVar18;
    }
  }
  if (puVar17 != puVar7) {
    uVar2 = *puVar7;
    uVar3 = *puVar17;
    uVar10 = (int)param_2 - (int)param_1 >> 3;
    uVar4 = FUN_0003b638((uint)uVar3 - (uint)uVar2);
    uVar4 = boost::detail::get_log_divisor(uVar10,uVar4);
    uVar16 = (int)(uint)uVar2 >> (uVar4 & 0xff) & 0xffff;
    iVar11 = ((int)(uint)uVar3 >> (uVar4 & 0xff) & 0xffffU) - uVar16;
    uVar13 = iVar11 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar13) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(param_5,uVar13);
    }
    for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar8 * 4) = 0;
    }
    uVar13 = uVar13 + param_4;
    uVar8 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar8 < uVar13) {
      std::vector<webrtc::SortKey<unsigned_short>*,std::allocator<webrtc::SortKey<unsigned_short>*>>
      ::_M_default_append(param_3,uVar13 - uVar8);
    }
    iVar5 = *(int *)param_3;
    puVar15 = (undefined4 *)(iVar5 + param_4 * 4);
    for (puVar17 = param_1; param_2 != puVar17; puVar17 = puVar17 + 4) {
      iVar12 = ((int)(uint)*puVar17 >> (uVar4 & 0xff) & 0xffffU) - uVar16;
      *(int *)(*(int *)param_5 + iVar12 * 4) = *(int *)(*(int *)param_5 + iVar12 * 4) + 1;
    }
    iVar12 = 0;
    *(ushort **)(iVar5 + param_4 * 4) = param_1;
    while (iVar12 != iVar11) {
      piVar1 = puVar15 + iVar12;
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      puVar15[iVar12] = *piVar1 + *(int *)(*(int *)param_5 + iVar5) * 8;
    }
    local_40 = param_1;
    for (puVar9 = puVar15; puVar15 + iVar11 != puVar9; puVar9 = puVar9 + 1) {
      local_40 = local_40 + *(int *)((int)puVar9 + (*(int *)param_5 - (int)puVar15)) * 4;
      puVar17 = (ushort *)*puVar9;
      while (puVar7 = puVar17, puVar7 < local_40) {
        iVar5 = ((int)(uint)*puVar7 >> (uVar4 & 0xff) & 0xffffU) - uVar16;
        while (puVar14 = puVar15 + iVar5, puVar17 = puVar7 + 4, puVar9 != puVar14) {
          puVar17 = (ushort *)*puVar14;
          *puVar14 = puVar17 + 4;
          uVar8 = (uint)*puVar17;
          iVar5 = ((int)uVar8 >> (uVar4 & 0xff) & 0xffffU) - uVar16;
          if (puVar9 == puVar15 + iVar5) {
            local_34 = *(undefined4 *)(puVar17 + 2);
          }
          else {
            puVar18 = (ushort *)puVar15[iVar5];
            puVar15[iVar5] = puVar18 + 4;
            local_34 = *(undefined4 *)(puVar18 + 2);
            uVar8 = (uint)*puVar18;
            uVar6 = *(undefined4 *)(puVar17 + 2);
            *(undefined4 *)puVar18 = *(undefined4 *)puVar17;
            *(undefined4 *)(puVar18 + 2) = uVar6;
          }
          uVar6 = *(undefined4 *)(puVar7 + 2);
          *(undefined4 *)puVar17 = *(undefined4 *)puVar7;
          *(undefined4 *)(puVar17 + 2) = uVar6;
          *puVar7 = (ushort)uVar8;
          *(undefined4 *)(puVar7 + 2) = local_34;
          iVar5 = ((int)uVar8 >> (uVar4 & 0xff) & 0xffffU) - uVar16;
        }
      }
      *puVar9 = local_40;
    }
    puVar15[iVar11] = param_2;
    if (uVar4 != 0) {
      uVar4 = boost::detail::get_max_count(uVar4,uVar10);
      for (; param_4 < uVar13; param_4 = param_4 + 1) {
        iVar11 = *(int *)(*(int *)param_3 + param_4 * 4);
        if (0xf < (uint)(iVar11 - (int)param_1)) {
          if ((uint)(iVar11 - (int)param_1 >> 3) < uVar4) {
            FUN_0003c918(param_1,iVar11,0);
          }
          else {
            FUN_0003d632(param_1,iVar11,param_3,uVar13,param_5);
          }
        }
        param_1 = *(ushort **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
