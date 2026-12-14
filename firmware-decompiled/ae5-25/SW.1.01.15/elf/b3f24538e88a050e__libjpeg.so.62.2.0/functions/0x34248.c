// 功能：实现 jpeg_idct_5x5：处理相关业务逻辑；调用 VectorMultiply、VectorAdd、VectorSub、VectorShiftLeft、VectorMultiplyAccumulate，读写参数对象字段。
// 名称：jpeg_idct_5x5
// 地址：0x34248
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_5x5(int param_1,int param_2,undefined8 *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  int iStack_8c;
  int iStack_84;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int iStack_64;
  int iStack_5c;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int iStack_3c;
  int iStack_34;

  puVar7 = *(undefined8 **)(param_2 + 0x50);
  auVar34 = VectorMultiply(puVar7[2],param_3[2],2,0);
  auVar33 = VectorMultiply(puVar7[6],param_3[6],2,0);
  auVar31 = VectorMultiply(puVar7[4],param_3[4],2,0);
  uVar22 = VectorAdd(auVar34._0_8_,auVar33._0_8_,4);
  uVar20 = VectorAdd(auVar34._8_8_,auVar33._8_8_,4);
  auVar26 = VectorMultiply(puVar7[8],param_3[8],2,0);
  iVar1 = *(int *)(param_1 + 0x144) + 0x80;
  auVar17 = VectorMultiply(*puVar7,*param_3,2,0);
  VectorMultiply(uVar22,0x1a9a00001a9a,4);
  uVar22 = VectorSub(auVar31._0_8_,auVar26._0_8_,4);
  uVar18 = VectorSub(auVar31._8_8_,auVar26._8_8_,4);
  uVar36 = VectorAdd(auVar31._0_8_,auVar26._0_8_,4);
  uVar29 = VectorAdd(auVar31._8_8_,auVar26._8_8_,4);
  uVar27 = VectorMultiply(uVar22,0xb5000000b50,4);
  uVar25 = VectorMultiply(uVar18,0xb5000000b50,4);
  uVar22 = VectorShiftLeft(auVar17._0_8_,0xd,0x20,0);
  uVar18 = VectorShiftLeft(auVar17._8_8_,0xd,0x20,0);
  iVar8 = (int)*(short *)(puVar7 + 5) * (int)*(short *)(param_3 + 5) -
          (int)*(short *)(puVar7 + 9) * (int)*(short *)(param_3 + 9);
  uVar22 = VectorAdd(uVar22,0x40000000400,4);
  iVar10 = (int)*(short *)(puVar7 + 9) * (int)*(short *)(param_3 + 9) +
           (int)*(short *)(puVar7 + 5) * (int)*(short *)(param_3 + 5);
  uVar19 = VectorAdd(uVar18,0x40000000400,4);
  uVar23 = VectorMultiplyAccumulate(0xffffba5cffffba5c,auVar33._0_8_,4,0);
  VectorMultiply(uVar20,0x1a9a00001a9a,4);
  uVar35 = VectorMultiplyAccumulate(0x107100001071,auVar34._0_8_,4,0);
  uVar24 = VectorAdd(uVar27,uVar22,4);
  uVar18 = VectorShiftLeft(uVar27,2,0x20,0);
  iVar2 = (int)*(short *)(puVar7 + 1) * (int)*(short *)(param_3 + 1) * 0x2000 + 0x400;
  uVar21 = VectorMultiplyAccumulate(0xffffba5cffffba5c,auVar33._8_8_,4,0);
  uVar22 = VectorSub(uVar22,uVar18,4);
  uVar36 = VectorMultiply(uVar36,0x194c0000194c,4);
  iVar11 = iVar8 * 0xb50 + iVar2;
  uVar27 = VectorShiftRight(uVar22,0xb);
  iVar12 = iVar11 + iVar10 * 0x194c;
  uVar30 = VectorMultiply(uVar29,0x194c0000194c,4);
  iVar3 = iVar2 + iVar8 * -0x2d40 >> 0xb;
  iVar11 = iVar11 + iVar10 * -0x194c;
  uVar32 = VectorMultiplyAccumulate(0x107100001071,auVar34._8_8_,4,0);
  uVar18 = VectorAdd(uVar25,uVar19,4);
  uVar20 = VectorAdd(uVar24,uVar36,4);
  uVar29 = VectorSub(uVar24,uVar36,4);
  uVar24 = VectorAdd(uVar18,uVar30,4);
  uVar28 = VectorAdd(uVar23,uVar29,4);
  uVar22 = VectorAdd(uVar32,uVar24,4);
  uVar36 = VectorShiftLeft(uVar25,2,0x20,0);
  uVar25 = VectorSub(uVar18,uVar30,4);
  uVar23 = VectorSub(uVar29,uVar23,4);
  uVar28 = VectorShiftRight(uVar28,0xb);
  uVar18 = VectorAdd(uVar35,uVar20,4);
  uVar22 = VectorShiftRight(uVar22,0xb);
  uVar19 = VectorSub(uVar19,uVar36,4);
  uVar29 = VectorAdd(uVar21,uVar25,4);
  uVar23 = VectorShiftRight(uVar23,0xb);
  uVar18 = VectorShiftRight(uVar18,0xb);
  uVar29 = VectorShiftRight(uVar29,0xb);
  uVar21 = VectorSub(uVar25,uVar21,4);
  uVar20 = VectorSub(uVar20,uVar35,4);
  uVar21 = VectorShiftRight(uVar21,0xb);
  iVar4 = ((int)uVar27 + 0x10) * 0x2000;
  uVar24 = VectorSub(uVar24,uVar32,4);
  uVar20 = VectorShiftRight(uVar20,0xb);
  uVar19 = VectorShiftRight(uVar19,0xb);
  iStack_84 = (int)((ulonglong)uVar22 >> 0x20);
  uVar24 = VectorShiftRight(uVar24,0xb);
  iStack_8c = (int)((ulonglong)uVar18 >> 0x20);
  iVar5 = (iStack_8c + iStack_84) * 0x1a9a;
  iVar15 = iStack_8c * 0x1071 + iVar5;
  iVar10 = ((int)*(short *)(puVar7 + 7) * (int)*(short *)(param_3 + 7) +
           (int)*(short *)(puVar7 + 3) * (int)*(short *)(param_3 + 3)) * 0x1a9a;
  iVar2 = (int)*(short *)(puVar7 + 3) * (int)*(short *)(param_3 + 3) * 0x1071 + iVar10;
  iVar10 = (int)*(short *)(puVar7 + 7) * (int)*(short *)(param_3 + 7) * -0x45a4 + iVar10;
  iVar5 = iStack_84 * -0x45a4 + iVar5;
  iVar8 = iVar2 + iVar12 >> 0xb;
  iVar6 = (int)uVar22 - iVar8;
  iVar8 = iVar8 + (int)uVar22;
  iVar2 = iVar12 - iVar2 >> 0xb;
  iVar9 = ((int)uVar18 + 0x10) * 0x2000;
  iVar13 = iVar6 * 0xb50 + iVar9;
  iVar12 = *param_4;
  iVar14 = iVar8 * 0x194c + iVar13;
  iVar13 = iVar13 + iVar8 * -0x194c;
  iVar8 = iVar11 - iVar10 >> 0xb;
  iVar10 = iVar10 + iVar11 >> 0xb;
  iStack_70 = (int)((ulonglong)uVar29 >> 0x20);
  *(undefined1 *)(iVar12 + param_5) =
       *(undefined1 *)(iVar1 + ((iVar14 + iVar15 & 0xfffffffU) >> 0x12));
  iVar12 = iVar12 + param_5;
  local_74 = (int)uVar29;
  *(undefined1 *)(iVar12 + 4) = *(undefined1 *)(iVar1 + ((iVar14 - iVar15 & 0xfffffffU) >> 0x12));
  iVar16 = local_74 - iVar10;
  iVar10 = iVar10 + local_74;
  iStack_78 = (int)((ulonglong)uVar28 >> 0x20);
  *(undefined1 *)(iVar12 + 1) = *(undefined1 *)(iVar1 + ((iVar13 + iVar5 & 0xfffffffU) >> 0x12));
  local_7c = (int)uVar28;
  iVar14 = (iStack_78 + iStack_70) * 0x1a9a;
  iVar11 = iStack_78 * 0x1071 + iVar14;
  *(undefined1 *)(iVar12 + 3) = *(undefined1 *)(iVar1 + ((iVar13 - iVar5 & 0xfffffffU) >> 0x12));
  iVar13 = (local_7c + 0x10) * 0x2000;
  iVar5 = iVar13 + iVar16 * 0xb50;
  iVar15 = iVar10 * 0x194c + iVar5;
  iVar5 = iVar5 + iVar10 * -0x194c;
  *(undefined1 *)(iVar12 + 2) =
       *(undefined1 *)(iVar1 + ((iVar9 + iVar6 * -0x2d40 & 0xfffffffU) >> 0x12));
  iVar14 = iStack_70 * -0x45a4 + iVar14;
  iVar10 = param_4[1];
  *(undefined1 *)(iVar10 + param_5) =
       *(undefined1 *)(iVar1 + ((iVar15 + iVar11 & 0xfffffffU) >> 0x12));
  iVar10 = iVar10 + param_5;
  iStack_64 = (int)((ulonglong)uVar27 >> 0x20);
  iStack_5c = (int)((ulonglong)uVar19 >> 0x20);
  *(undefined1 *)(iVar10 + 4) = *(undefined1 *)(iVar1 + ((iVar15 - iVar11 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 1) = *(undefined1 *)(iVar1 + ((iVar5 + iVar14 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar1 + ((iVar5 - iVar14 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 2) =
       *(undefined1 *)(iVar1 + ((iVar13 + iVar16 * -0x2d40 & 0xfffffffU) >> 0x12));
  iVar10 = (int)uVar19 - iVar3;
  iVar3 = (int)uVar19 + iVar3;
  iVar12 = (iStack_64 + iStack_5c) * 0x1a9a;
  iVar11 = iStack_64 * 0x1071 + iVar12;
  iVar6 = iVar4 + iVar10 * 0xb50;
  iVar13 = iVar3 * 0x194c + iVar6;
  iVar6 = iVar6 + iVar3 * -0x194c;
  iVar5 = param_4[2];
  iVar12 = iStack_5c * -0x45a4 + iVar12;
  local_4c = (int)uVar21;
  iStack_48 = (int)((ulonglong)uVar21 >> 0x20);
  *(undefined1 *)(iVar5 + param_5) =
       *(undefined1 *)(iVar1 + ((iVar13 + iVar11 & 0xfffffffU) >> 0x12));
  iVar5 = iVar5 + param_5;
  iVar9 = local_4c - iVar8;
  *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(iVar1 + ((iVar13 - iVar11 & 0xfffffffU) >> 0x12));
  iVar8 = iVar8 + local_4c;
  iStack_50 = (int)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar1 + ((iVar6 + iVar12 & 0xfffffffU) >> 0x12));
  local_54 = (int)uVar23;
  iVar11 = (iStack_50 + iStack_48) * 0x1a9a;
  *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(iVar1 + ((iVar6 - iVar12 & 0xfffffffU) >> 0x12));
  iVar13 = (local_54 + 0x10) * 0x2000;
  iVar12 = iVar13 + iVar9 * 0xb50;
  iVar3 = iStack_50 * 0x1071 + iVar11;
  *(undefined1 *)(iVar5 + 2) =
       *(undefined1 *)(iVar1 + ((iVar4 + iVar10 * -0x2d40 & 0xfffffffU) >> 0x12));
  iVar10 = iVar8 * 0x194c + iVar12;
  iVar12 = iVar12 + iVar8 * -0x194c;
  iVar11 = iStack_48 * -0x45a4 + iVar11;
  iVar8 = param_4[3];
  iStack_3c = (int)((ulonglong)uVar20 >> 0x20);
  *(undefined1 *)(iVar8 + param_5) =
       *(undefined1 *)(iVar1 + ((iVar10 + iVar3 & 0xfffffffU) >> 0x12));
  iVar8 = iVar8 + param_5;
  iStack_34 = (int)((ulonglong)uVar24 >> 0x20);
  *(undefined1 *)(iVar8 + 4) = *(undefined1 *)(iVar1 + ((iVar10 - iVar3 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar8 + 1) = *(undefined1 *)(iVar1 + ((iVar12 + iVar11 & 0xfffffffU) >> 0x12));
  iVar4 = (int)uVar24 - iVar2;
  iVar2 = (int)uVar24 + iVar2;
  iVar5 = (iStack_3c + iStack_34) * 0x1a9a;
  iVar3 = iStack_3c * 0x1071 + iVar5;
  *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(iVar1 + ((iVar12 - iVar11 & 0xfffffffU) >> 0x12));
  iVar5 = iStack_34 * -0x45a4 + iVar5;
  *(undefined1 *)(iVar8 + 2) =
       *(undefined1 *)(iVar1 + ((iVar13 + iVar9 * -0x2d40 & 0xfffffffU) >> 0x12));
  iVar10 = param_4[4] + param_5;
  iVar12 = ((int)uVar20 + 0x10) * 0x2000;
  iVar8 = iVar12 + iVar4 * 0xb50;
  iVar13 = iVar2 * 0x194c + iVar8;
  iVar8 = iVar8 + iVar2 * -0x194c;
  *(undefined1 *)(param_4[4] + param_5) =
       *(undefined1 *)(iVar1 + ((iVar13 + iVar3 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 4) = *(undefined1 *)(iVar1 + ((iVar13 - iVar3 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 1) = *(undefined1 *)(iVar1 + ((iVar8 + iVar5 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar1 + ((iVar8 - iVar5 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar10 + 2) =
       *(undefined1 *)(iVar1 + ((iVar12 + iVar4 * -0x2d40 & 0xfffffffU) >> 0x12));
  return;
}
