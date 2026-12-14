// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、FUN_00015ae0，操作全局量 LAB_00015c60、LAB_00015c10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015bc0
// 地址：0x15bc0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00015bc0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_6c;

  local_6c = param_1[0x11];
  iVar5 = param_1[0x5a];
  if (0 < param_1[0xf]) {
    iVar6 = 0;
    do {
      uVar11 = *(uint *)(local_6c + 0x10);
      if ((uVar11 < 4) && (puVar7 = (ushort *)param_1[uVar11 + 0x12], puVar7 != (ushort *)0x0)) {
        iVar2 = param_1[0x31];
        if (iVar2 == 1) goto LAB_00015c60;
LAB_00015c10:
        if (iVar2 == 2) {
          iVar2 = iVar5 + uVar11 * 4;
          puVar1 = *(undefined8 **)(iVar2 + 0x34);
          if (puVar1 == (undefined8 *)0x0) {
            puVar1 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x100);
            *(undefined8 **)(iVar2 + 0x34) = puVar1;
          }
          pdVar4 = (double *)&DAT_0004ec18;
          puVar8 = puVar7;
          do {
            puVar9 = puVar8 + 8;
            dVar19 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            dVar17 = (double)VectorUnsignedToFloat((uint)puVar8[5],(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorUnsignedToFloat((uint)puVar8[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorUnsignedToFloat((uint)puVar8[7],(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorUnsignedToFloat((uint)puVar8[4],(byte)(in_fpscr >> 0x16) & 3);
            dVar18 = (double)VectorUnsignedToFloat((uint)puVar8[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorUnsignedToFloat((uint)puVar8[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar14 = (double)VectorUnsignedToFloat((uint)puVar8[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar21 = (double)VectorUnsignedToFloat((uint)*puVar8,(byte)(in_fpscr >> 0x16) & 3);
            *puVar1 = CONCAT44((float)(1.0 / (dVar18 * dVar19 * 1.387039845 * 8.0)),
                               (float)(1.0 / (dVar21 * dVar19 * 8.0)));
            puVar1[1] = CONCAT44((float)(1.0 / (dVar14 * dVar19 * 1.175875602 * 8.0)),
                                 (float)(1.0 / (dVar16 * dVar19 * 1.306562965 * 8.0)));
            puVar1[2] = CONCAT44((float)(1.0 / (dVar17 * dVar19 * 0.785694958 * 8.0)),
                                 (float)(1.0 / (dVar20 * dVar19 * 8.0)));
            puVar1[3] = CONCAT44((float)(1.0 / (dVar13 * dVar19 * 0.275899379 * 8.0)),
                                 (float)(1.0 / (dVar15 * dVar19 * 0.5411961 * 8.0)));
            puVar1 = puVar1 + 4;
            puVar8 = puVar9;
          } while (puVar7 + 0x40 != puVar9);
        }
        else if (iVar2 == 0) {
          iVar12 = iVar5 + uVar11 * 4;
          iVar2 = *(int *)(iVar12 + 0x14);
          if (iVar2 == 0) {
            iVar2 = (**(code **)param_1[1])(param_1,1,0x200);
            *(int *)(iVar12 + 0x14) = iVar2;
          }
          puVar8 = puVar7 + -1;
          do {
            puVar8 = puVar8 + 1;
            iVar12 = FUN_00015ae0(*puVar8 << 3,iVar2);
            if ((iVar12 == 0) && (*(undefined1 **)(iVar5 + 0x10) == &LAB_0004a7f4_1)) {
              *(undefined1 **)(iVar5 + 0x10) = &LAB_00015490_1;
            }
            iVar2 = iVar2 + 2;
          } while (puVar8 != puVar7 + 0x3f);
        }
        else {
          puVar3 = (undefined4 *)*param_1;
          puVar3[5] = 0x30;
          (*(code *)*puVar3)(param_1);
        }
      }
      else {
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 0x34;
        puVar3[6] = uVar11;
        (*(code *)*puVar3)(param_1);
        iVar2 = param_1[0x31];
        puVar7 = (ushort *)param_1[uVar11 + 0x12];
        if (iVar2 != 1) goto LAB_00015c10;
LAB_00015c60:
        iVar12 = iVar5 + uVar11 * 4;
        iVar2 = *(int *)(iVar12 + 0x14);
        if (iVar2 == 0) {
          iVar2 = (**(code **)param_1[1])(param_1,1,0x200);
          *(int *)(iVar12 + 0x14) = iVar2;
        }
        puVar7 = puVar7 + -1;
        psVar10 = (short *)&UNK_0004eb96;
        do {
          puVar7 = puVar7 + 1;
          psVar10 = psVar10 + 1;
          iVar12 = FUN_00015ae0(((int)*psVar10 * (uint)*puVar7 + 0x400 & 0x7ffffff) >> 0xb,iVar2);
          if ((iVar12 == 0) && (*(undefined1 **)(iVar5 + 0x10) == &LAB_0004a7f4_1)) {
            *(undefined1 **)(iVar5 + 0x10) = &LAB_00015490_1;
          }
          iVar2 = iVar2 + 2;
        } while (psVar10 != (short *)&UNK_0004ec16);
      }
      iVar6 = iVar6 + 1;
      local_6c = local_6c + 0x54;
    } while (iVar6 < param_1[0xf]);
  }
  return;
}
