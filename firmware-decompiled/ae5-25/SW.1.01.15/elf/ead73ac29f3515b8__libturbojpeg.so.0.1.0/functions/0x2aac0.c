// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002aae4、LAB_0002acf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002aac0
// 地址：0x2aac0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aac0(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  byte *unaff_r5;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  code *pcVar16;

  puVar15 = (undefined4 *)param_1[6];
  puVar11 = (undefined1 *)*puVar15;
  iVar8 = puVar15[1];
  param_1[0x37] = param_2;
  param_1[0x38] = param_3;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar15[3])();
    if (iVar8 != 0) {
      puVar11 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
      goto LAB_0002aae4;
    }
LAB_0002acf0:
    uVar5 = 0;
  }
  else {
LAB_0002aae4:
    iVar8 = iVar8 + -1;
    uVar1 = *puVar11;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      puVar11 = (undefined1 *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      puVar11 = puVar11 + 1;
    }
    iVar8 = iVar8 + -1;
    uVar3 = *puVar11;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      pbVar12 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    else {
      pbVar12 = puVar11 + 1;
    }
    bVar2 = *pbVar12;
    iVar8 = iVar8 + -1;
    if (iVar8 != 0) {
      pbVar12 = pbVar12 + 1;
    }
    param_1[0x35] = (uint)bVar2;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      pbVar12 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    bVar2 = *pbVar12;
    iVar8 = iVar8 + -1;
    if (iVar8 != 0) {
      pbVar12 = pbVar12 + 1;
    }
    iVar6 = (uint)bVar2 << 8;
    param_1[8] = iVar6;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      pbVar12 = (byte *)*puVar15;
      iVar8 = puVar15[1];
      iVar6 = param_1[8];
    }
    bVar2 = *pbVar12;
    iVar8 = iVar8 + -1;
    if (iVar8 != 0) {
      pbVar12 = pbVar12 + 1;
    }
    param_1[8] = iVar6 + (uint)bVar2;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      pbVar12 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    bVar2 = *pbVar12;
    iVar8 = iVar8 + -1;
    if (iVar8 != 0) {
      pbVar12 = pbVar12 + 1;
    }
    iVar6 = (uint)bVar2 << 8;
    param_1[7] = iVar6;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      pbVar12 = (byte *)*puVar15;
      iVar8 = puVar15[1];
      iVar6 = param_1[7];
    }
    iVar8 = iVar8 + -1;
    if (iVar8 != 0) {
      unaff_r5 = pbVar12 + 1;
    }
    param_1[7] = iVar6 + (uint)*pbVar12;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar15[3])(param_1);
      if (iVar8 == 0) goto LAB_0002acf0;
      unaff_r5 = (byte *)*puVar15;
      iVar8 = puVar15[1];
    }
    pbVar12 = unaff_r5 + 1;
    iVar8 = iVar8 + -1;
    iVar6 = *param_1;
    param_1[9] = (uint)*unaff_r5;
    *(int *)(iVar6 + 0x18) = param_1[0x68];
    *(int *)(iVar6 + 0x1c) = param_1[7];
    *(int *)(iVar6 + 0x20) = param_1[8];
    iVar9 = param_1[9];
    *(undefined4 *)(iVar6 + 0x14) = 100;
    *(int *)(iVar6 + 0x24) = iVar9;
    (**(code **)(iVar6 + 4))(param_1,1);
    if (*(int *)(param_1[0x6e] + 0x10) != 0) {
      puVar10 = (undefined4 *)*param_1;
      puVar10[5] = 0x3a;
      (*(code *)*puVar10)(param_1);
    }
    if (((param_1[8] == 0) || (param_1[7] == 0)) || (iVar6 = param_1[9], iVar6 < 1)) {
      puVar10 = (undefined4 *)*param_1;
      puVar10[5] = 0x20;
      (*(code *)*puVar10)(param_1);
      iVar6 = param_1[9];
    }
    if (iVar6 * 3 != CONCAT11(uVar1,uVar3) - 8) {
      puVar10 = (undefined4 *)*param_1;
      puVar10[5] = 0xb;
      (*(code *)*puVar10)(param_1);
      iVar6 = param_1[9];
    }
    puVar4 = (uint *)param_1[0x36];
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)(**(code **)param_1[1])(param_1,1,iVar6 * 0x54);
      iVar6 = param_1[9];
      param_1[0x36] = (int)puVar4;
    }
    if (0 < iVar6) {
      uVar14 = 0;
      do {
        puVar4[1] = uVar14;
        pbVar13 = pbVar12;
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])(param_1);
          if (iVar8 == 0) goto LAB_0002acf0;
          pbVar13 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        bVar2 = *pbVar13;
        iVar8 = iVar8 + -1;
        if (iVar8 != 0) {
          pbVar13 = pbVar13 + 1;
        }
        *puVar4 = (uint)bVar2;
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])(param_1);
          if (iVar8 == 0) goto LAB_0002acf0;
          pbVar13 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        bVar2 = *pbVar13;
        iVar8 = iVar8 + -1;
        if (iVar8 != 0) {
          pbVar13 = pbVar13 + 1;
        }
        puVar4[3] = bVar2 & 0xf;
        puVar4[2] = (int)(uint)bVar2 >> 4;
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar15[3])(param_1);
          if (iVar8 == 0) goto LAB_0002acf0;
          pbVar13 = (byte *)*puVar15;
          iVar8 = puVar15[1];
        }
        iVar6 = *param_1;
        pbVar12 = pbVar13 + 1;
        uVar14 = uVar14 + 1;
        iVar8 = iVar8 + -1;
        pcVar16 = *(code **)(iVar6 + 4);
        puVar4[4] = (uint)*pbVar13;
        *(uint *)(iVar6 + 0x18) = *puVar4;
        *(uint *)(iVar6 + 0x1c) = puVar4[2];
        *(uint *)(iVar6 + 0x20) = puVar4[3];
        uVar7 = puVar4[4];
        *(undefined4 *)(iVar6 + 0x14) = 0x65;
        *(uint *)(iVar6 + 0x24) = uVar7;
        (*pcVar16)(param_1);
        puVar4 = puVar4 + 0x15;
      } while ((int)uVar14 < param_1[9]);
    }
    uVar5 = 1;
    *(undefined4 *)(param_1[0x6e] + 0x10) = 1;
    *puVar15 = pbVar12;
    puVar15[1] = iVar8;
  }
  return uVar5;
}
