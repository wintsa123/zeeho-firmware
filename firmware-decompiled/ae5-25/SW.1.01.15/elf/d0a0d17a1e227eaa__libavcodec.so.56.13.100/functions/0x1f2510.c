// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001f2510
// 地址：0x1f2510
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001f2510(ushort *param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort uStack_ea;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;

  uVar12 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar8 = (int)(uVar12 << 2) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar8 < -1) & uVar12 >> 0x1f) == 0) {
      puVar3 = param_3 + -1;
    }
    else {
      iVar10 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      local_e4 = *(undefined4 *)(param_3 + 1);
      local_e8 = *(undefined4 *)(param_3 + -1);
      local_e0 = *(undefined4 *)(param_3 + 3);
      uStack_dc = *(undefined4 *)(param_3 + 5);
      puVar3 = &uStack_ea + iVar8;
      iVar4 = iVar10 * iVar8 + 0x80;
      do {
        iVar7 = iVar4 >> 8;
        iVar8 = iVar8 + 1;
        iVar4 = iVar4 + iVar10;
        puVar3 = puVar3 + 1;
        *puVar3 = param_2[iVar7 + -1];
      } while (iVar8 != 0);
      puVar3 = (ushort *)&local_e8;
    }
    uVar5 = uVar12;
    puVar9 = param_1;
    do {
      while( true ) {
        uVar11 = uVar5 & 0x1f;
        iVar8 = (int)uVar5 >> 5;
        iVar4 = 0x20 - uVar11;
        if (uVar11 == 0) break;
        uVar5 = uVar5 + uVar12;
        *puVar9 = (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 1] + uVar11 * puVar3[iVar8 + 2] + 0x10
                                ) >> 5);
        puVar9[param_4] =
             (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 2] + uVar11 * puVar3[iVar8 + 3] + 0x10) >>
                     5);
        puVar9[param_4 * 2] =
             (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 3] + uVar11 * puVar3[iVar8 + 4] + 0x10) >>
                     5);
        puVar9[param_4 * 3] =
             (ushort)((int)(uVar11 * puVar3[iVar8 + 5] + iVar4 * (uint)puVar3[iVar8 + 4] + 0x10) >>
                     5);
        puVar9 = puVar9 + 1;
        if (param_1 + 4 == puVar9) goto LAB_001f28d4;
      }
      uVar5 = uVar5 + uVar12;
      *puVar9 = puVar3[iVar8 + 1];
      puVar9[param_4] = puVar3[iVar8 + 2];
      puVar9[param_4 * 2] = puVar3[iVar8 + 3];
      puVar9[param_4 * 3] = puVar3[iVar8 + 4];
      puVar9 = puVar9 + 1;
    } while (param_1 + 4 != puVar9);
LAB_001f28d4:
    if (param_6 != 10 || param_5 != 0) {
      return;
    }
    uVar12 = (uint)*param_3 + ((int)((uint)*param_2 - (uint)param_2[-1]) >> 1);
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    *param_1 = (ushort)uVar12;
    uVar12 = (uint)*param_3 + ((int)((uint)param_2[1] - (uint)param_2[-1]) >> 1);
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    param_1[1] = (ushort)uVar12;
    uVar12 = (uint)*param_3 + ((int)((uint)param_2[2] - (uint)param_2[-1]) >> 1);
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    param_1[2] = (ushort)uVar12;
    uVar1 = param_2[3];
    uVar2 = param_2[-1];
  }
  else {
    if (((uint)(iVar8 < -1) & uVar12 >> 0x1f) == 0) {
      puVar3 = param_2 + -1;
    }
    else {
      iVar10 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      local_e4 = *(undefined4 *)(param_2 + 1);
      local_e8 = *(undefined4 *)(param_2 + -1);
      puVar3 = &uStack_ea + iVar8;
      iVar4 = iVar10 * iVar8 + 0x80;
      local_e0 = *(undefined4 *)(param_2 + 3);
      uStack_dc = *(undefined4 *)(param_2 + 5);
      do {
        iVar7 = iVar4 >> 8;
        iVar8 = iVar8 + 1;
        iVar4 = iVar4 + iVar10;
        puVar3 = puVar3 + 1;
        *puVar3 = param_3[iVar7 + -1];
      } while (iVar8 != 0);
      puVar3 = (ushort *)&local_e8;
    }
    uVar5 = uVar12 & 0x1f;
    iVar8 = (int)uVar12 >> 5;
    if (uVar5 == 0) {
      uVar6 = *(undefined4 *)(puVar3 + iVar8 + 3);
      *(undefined4 *)param_1 = *(undefined4 *)(puVar3 + iVar8 + 1);
      *(undefined4 *)(param_1 + 2) = uVar6;
    }
    else {
      iVar4 = 0x20 - uVar5;
      *param_1 = (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 1] + uVar5 * puVar3[iVar8 + 2] + 0x10)
                         >> 5);
      param_1[1] = (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 2] + uVar5 * puVar3[iVar8 + 3] + 0x10
                                 ) >> 5);
      param_1[2] = (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 3] + uVar5 * puVar3[iVar8 + 4] + 0x10
                                 ) >> 5);
      param_1[3] = (ushort)((int)(uVar5 * puVar3[iVar8 + 5] + iVar4 * (uint)puVar3[iVar8 + 4] + 0x10
                                 ) >> 5);
    }
    iVar8 = (int)(uVar12 << 1) >> 5;
    uVar5 = uVar12 * 2 & 0x1f;
    if (uVar5 == 0) {
      uVar6 = *(undefined4 *)(puVar3 + iVar8 + 3);
      *(undefined4 *)(param_1 + param_4) = *(undefined4 *)(puVar3 + iVar8 + 1);
      *(undefined4 *)(param_1 + param_4 + 2) = uVar6;
    }
    else {
      iVar4 = 0x20 - uVar5;
      param_1[param_4] =
           (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 1] + uVar5 * puVar3[iVar8 + 2] + 0x10) >> 5);
      param_1[param_4 + 1] =
           (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 2] + uVar5 * puVar3[iVar8 + 3] + 0x10) >> 5);
      param_1[param_4 + 2] =
           (ushort)((int)(iVar4 * (uint)puVar3[iVar8 + 3] + uVar5 * puVar3[iVar8 + 4] + 0x10) >> 5);
      param_1[param_4 + 3] =
           (ushort)((int)(uVar5 * puVar3[iVar8 + 5] + iVar4 * (uint)puVar3[iVar8 + 4] + 0x10) >> 5);
    }
    iVar4 = param_4 * 2;
    uVar5 = uVar12 * 3 & 0x1f;
    iVar8 = (int)(uVar12 * 3) >> 5;
    if (uVar5 == 0) {
      uVar6 = *(undefined4 *)(puVar3 + iVar8 + 3);
      *(undefined4 *)(param_1 + param_4 * 2) = *(undefined4 *)(puVar3 + iVar8 + 1);
      *(undefined4 *)(param_1 + param_4 * 2 + 2) = uVar6;
    }
    else {
      iVar10 = 0x20 - uVar5;
      param_1[param_4 * 2] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 1] + uVar5 * puVar3[iVar8 + 2] + 0x10) >> 5)
      ;
      param_1[iVar4 + 1] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 2] + uVar5 * puVar3[iVar8 + 3] + 0x10) >> 5)
      ;
      param_1[iVar4 + 2] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 3] + uVar5 * puVar3[iVar8 + 4] + 0x10) >> 5)
      ;
      param_1[iVar4 + 3] =
           (ushort)((int)(uVar5 * puVar3[iVar8 + 5] + iVar10 * (uint)puVar3[iVar8 + 4] + 0x10) >> 5)
      ;
    }
    iVar8 = (int)(uVar12 * 4) >> 5;
    uVar12 = uVar12 * 4 & 0x1f;
    if (uVar12 == 0) {
      uVar6 = *(undefined4 *)(puVar3 + iVar8 + 3);
      *(undefined4 *)(param_1 + param_4 * 3) = *(undefined4 *)(puVar3 + iVar8 + 1);
      *(undefined4 *)(param_1 + param_4 * 3 + 2) = uVar6;
    }
    else {
      iVar10 = 0x20 - uVar12;
      iVar4 = param_4 * 3;
      param_1[param_4 * 3] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 1] + uVar12 * puVar3[iVar8 + 2] + 0x10) >> 5
                   );
      param_1[iVar4 + 1] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 2] + uVar12 * puVar3[iVar8 + 3] + 0x10) >> 5
                   );
      param_1[iVar4 + 2] =
           (ushort)((int)(iVar10 * (uint)puVar3[iVar8 + 3] + uVar12 * puVar3[iVar8 + 4] + 0x10) >> 5
                   );
      param_1[iVar4 + 3] =
           (ushort)((int)(uVar12 * puVar3[iVar8 + 5] + iVar10 * (uint)puVar3[iVar8 + 4] + 0x10) >> 5
                   );
    }
    if (param_6 != 0x1a || param_5 != 0) {
      return;
    }
    uVar12 = (uint)*param_2 + ((int)((uint)*param_3 - (uint)param_3[-1]) >> 1);
    if (param_4 != 1) {
      if ((uVar12 & 0xfffff000) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
      }
      *param_1 = (ushort)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffff000) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
      }
      param_1[param_4] = (ushort)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffff000) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
      }
      param_1[param_4 * 2] = (ushort)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffff000) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
      }
      param_1[param_4 * 3] = (ushort)uVar12;
      return;
    }
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    *param_1 = (ushort)uVar12;
    uVar12 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    param_1[1] = (ushort)uVar12;
    uVar12 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
    if ((uVar12 & 0xfffff000) != 0) {
      uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
    }
    param_1[2] = (ushort)uVar12;
    uVar1 = param_3[3];
    uVar2 = param_3[-1];
    param_3 = param_2;
  }
  uVar12 = (uint)*param_3 + ((int)((uint)uVar1 - (uint)uVar2) >> 1);
  if ((uVar12 & 0xfffff000) != 0) {
    uVar12 = (int)-uVar12 >> 0x1f & 0xfff;
  }
  param_1[3] = (ushort)uVar12;
  return;
}
