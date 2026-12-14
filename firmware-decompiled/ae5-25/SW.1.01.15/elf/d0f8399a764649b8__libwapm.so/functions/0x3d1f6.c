// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b638、boost::detail::get_log_divisor、resize、_M_default_append、boost::detail::get_max_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d1f6
// 地址：0x3d1f6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003d1f6(byte *param_1,byte *param_2,
                 vector<webrtc::SortKey<unsigned_char>*,std::allocator<webrtc::SortKey<unsigned_char>*>>
                 *param_3,uint param_4,vector<unsigned_int,std::allocator<unsigned_int>> *param_5)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  byte *local_40;
  undefined4 local_34;

  pbVar6 = param_1;
  pbVar8 = param_1;
  pbVar11 = param_1;
  while (pbVar11 = pbVar11 + 8, pbVar11 < param_2) {
    if (*pbVar6 < *pbVar11) {
      pbVar6 = pbVar11;
    }
    else if (*pbVar11 < *pbVar8) {
      pbVar8 = pbVar11;
    }
  }
  if (pbVar6 != pbVar8) {
    bVar2 = *pbVar8;
    bVar3 = *pbVar6;
    uVar12 = (int)param_2 - (int)param_1 >> 3;
    uVar4 = FUN_0003b638((uint)bVar3 - (uint)bVar2);
    uVar4 = boost::detail::get_log_divisor(uVar12,uVar4);
    uVar18 = (int)(uint)bVar2 >> (uVar4 & 0xff) & 0xff;
    iVar13 = ((int)(uint)bVar3 >> (uVar4 & 0xff) & 0xffU) - uVar18;
    uVar15 = iVar13 + 1;
    if ((uint)(*(int *)(param_5 + 4) - *(int *)param_5 >> 2) < uVar15) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::resize(param_5,uVar15);
    }
    for (uVar9 = 0; uVar9 < uVar15; uVar9 = uVar9 + 1) {
      *(undefined4 *)(*(int *)param_5 + uVar9 * 4) = 0;
    }
    uVar15 = uVar15 + param_4;
    uVar9 = *(int *)(param_3 + 4) - *(int *)param_3 >> 2;
    if (uVar9 < uVar15) {
      std::vector<webrtc::SortKey<unsigned_char>*,std::allocator<webrtc::SortKey<unsigned_char>*>>::
      _M_default_append(param_3,uVar15 - uVar9);
    }
    iVar5 = *(int *)param_3;
    puVar17 = (undefined4 *)(iVar5 + param_4 * 4);
    for (pbVar6 = param_1; param_2 != pbVar6; pbVar6 = pbVar6 + 8) {
      iVar14 = ((int)(uint)*pbVar6 >> (uVar4 & 0xff) & 0xffU) - uVar18;
      *(int *)(*(int *)param_5 + iVar14 * 4) = *(int *)(*(int *)param_5 + iVar14 * 4) + 1;
    }
    iVar14 = 0;
    *(byte **)(iVar5 + param_4 * 4) = param_1;
    while (iVar14 != iVar13) {
      piVar1 = puVar17 + iVar14;
      iVar5 = iVar14 * 4;
      iVar14 = iVar14 + 1;
      puVar17[iVar14] = *piVar1 + *(int *)(*(int *)param_5 + iVar5) * 8;
    }
    local_40 = param_1;
    for (puVar10 = puVar17; puVar17 + iVar13 != puVar10; puVar10 = puVar10 + 1) {
      local_40 = local_40 + *(int *)((int)puVar10 + (*(int *)param_5 - (int)puVar17)) * 8;
      pbVar6 = (byte *)*puVar10;
      while (pbVar8 = pbVar6, pbVar8 < local_40) {
        iVar5 = ((int)(uint)*pbVar8 >> (uVar4 & 0xff) & 0xffU) - uVar18;
        while (puVar16 = puVar17 + iVar5, pbVar6 = pbVar8 + 8, puVar10 != puVar16) {
          pbVar6 = (byte *)*puVar16;
          *puVar16 = pbVar6 + 8;
          uVar9 = (uint)*pbVar6;
          iVar5 = ((int)uVar9 >> (uVar4 & 0xff) & 0xffU) - uVar18;
          if (puVar10 == puVar17 + iVar5) {
            local_34 = *(undefined4 *)(pbVar6 + 4);
          }
          else {
            pbVar11 = (byte *)puVar17[iVar5];
            puVar17[iVar5] = pbVar11 + 8;
            local_34 = *(undefined4 *)(pbVar11 + 4);
            uVar9 = (uint)*pbVar11;
            uVar7 = *(undefined4 *)(pbVar6 + 4);
            *(undefined4 *)pbVar11 = *(undefined4 *)pbVar6;
            *(undefined4 *)(pbVar11 + 4) = uVar7;
          }
          uVar7 = *(undefined4 *)(pbVar8 + 4);
          *(undefined4 *)pbVar6 = *(undefined4 *)pbVar8;
          *(undefined4 *)(pbVar6 + 4) = uVar7;
          *pbVar8 = (byte)uVar9;
          *(undefined4 *)(pbVar8 + 4) = local_34;
          iVar5 = ((int)uVar9 >> (uVar4 & 0xff) & 0xffU) - uVar18;
        }
      }
      *puVar10 = local_40;
    }
    puVar17[iVar13] = param_2;
    if (uVar4 != 0) {
      uVar4 = boost::detail::get_max_count(uVar4,uVar12);
      for (; param_4 < uVar15; param_4 = param_4 + 1) {
        iVar13 = *(int *)(*(int *)param_3 + param_4 * 4);
        if (0xf < (uint)(iVar13 - (int)param_1)) {
          if ((uint)(iVar13 - (int)param_1 >> 3) < uVar4) {
            FUN_0003cd04(param_1,iVar13,0);
          }
          else {
            FUN_0003d1f6(param_1,iVar13,param_3,uVar15,param_5);
          }
        }
        param_1 = *(byte **)(*(int *)param_3 + param_4 * 4);
      }
    }
  }
  return;
}
