// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、memset、VectorCopyLong、VectorAdd、SUB168，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021138
// 地址：0x21138
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00021138(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  void *__s;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  undefined8 *puVar27;
  int iVar28;
  byte *pbVar29;
  uint uVar30;
  byte *pbVar31;
  int iVar32;
  int iVar33;
  undefined4 *puVar34;
  undefined1 *puVar35;
  int iVar36;
  byte *pbVar37;
  int *piVar38;
  size_t __n;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  byte *pbVar41;
  char cVar42;
  byte *pbVar43;
  longlong lVar44;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 in_d1;
  undefined8 extraout_d1;
  undefined8 in_d2;
  undefined8 extraout_d2;
  undefined8 in_d3;
  undefined8 extraout_d3;
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined8 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 in_q14 [16];
  undefined1 in_q15 [16];
  undefined1 local_130 [112];
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;

  iVar36 = *(int *)(param_1 + 0x1c);
  __n = *(int *)(param_2 + 0x1c) * 0x10 - iVar36;
  pauVar40 = (undefined1 (*) [16])local_130;
  iVar28 = *(int *)(param_2 + 0x1c) * 8;
  local_a0 = param_2;
  if ((0 < (int)__n) && (iVar33 = *(int *)(param_1 + 0xec), -2 < iVar33)) {
    piVar38 = (int *)(param_3 + -8);
    do {
      piVar38 = piVar38 + 1;
      __s = (void *)(*piVar38 + iVar36);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
      in_d0 = extraout_d0;
      in_d1 = extraout_d1;
      in_d2 = extraout_d2;
      in_d3 = extraout_d3;
    } while (piVar38 != (int *)(param_3 + iVar33 * 4));
  }
  iVar36 = *(int *)(param_1 + 0xc0) << 4;
  iVar33 = *(int *)(param_1 + 0xc0) * -0x50 + 0x4000;
  if (0 < *(int *)(local_a0 + 0xc)) {
    local_9c = iVar28 + -1;
    local_88 = CONCAT44(iVar33,iVar33);
    local_80 = CONCAT44(iVar33,iVar33);
    local_8c = (iVar28 - 0x12U >> 4) + 1;
    local_b4 = (iVar28 + -1) * 2;
    local_b8 = local_b4 + 1;
    local_b0 = param_4 + -4;
    local_ac = iVar28 + -2;
    local_bc = param_3;
    local_98 = iVar28 + -3;
    local_78 = CONCAT44(iVar36,iVar36);
    local_70 = CONCAT44(iVar36,iVar36);
    local_90 = local_8c * 0x10;
    local_94 = local_8c * 0x20;
    local_c0 = 0;
    do {
      puVar34 = *(undefined4 **)((int)pauVar40 + 0x74);
      pbVar21 = (byte *)puVar34[-1];
      pbVar29 = (byte *)puVar34[2];
      pbVar41 = (byte *)*puVar34;
      pbVar19 = pbVar21 + 1;
      bVar4 = *pbVar21;
      bVar5 = pbVar21[1];
      bVar8 = *pbVar29;
      *(byte **)((int)pauVar40 + 0x68) = pbVar21;
      *(byte **)((int)pauVar40 + 100) = pbVar29;
      *(byte **)((int)pauVar40 + 0x6c) = pbVar29;
      *(byte **)pauVar40 = pbVar41 + 1;
      bVar6 = pbVar29[1];
      bVar14 = pbVar21[2];
      pbVar31 = (byte *)puVar34[1];
      bVar9 = *pbVar41;
      pbVar20 = pbVar31 + 1;
      bVar10 = pbVar41[2];
      *(byte **)((int)pauVar40 + 0x8c) = pbVar21 + 2;
      bVar15 = *(byte *)(*(int *)((int)pauVar40 + 100) + 2);
      bVar7 = *pbVar31;
      bVar11 = pbVar31[2];
      *(byte **)((int)pauVar40 + 100) = (byte *)(*(int *)((int)pauVar40 + 100) + 2);
      bVar12 = pbVar41[1];
      bVar13 = pbVar31[1];
      iVar32 = *(int *)((int)pauVar40 + 0x78);
      iVar28 = *(int *)((int)pauVar40 + 0x68);
      puVar35 = *(undefined1 **)(*(int *)((int)pauVar40 + 0x80) + 4);
      *(byte **)((int)pauVar40 + 0x60) = pbVar31;
      iVar22 = *(int *)((int)pauVar40 + 0x6c);
      *(undefined4 **)((int)pauVar40 + 0x80) = (undefined4 *)(*(int *)((int)pauVar40 + 0x80) + 4);
      pbVar29 = (byte *)(iVar22 + 1);
      iVar23 = *(int *)((int)pauVar40 + 0x78);
      pbVar24 = puVar35 + *(int *)((int)pauVar40 + 0x94);
      pbVar21 = puVar35 + 1;
      *puVar35 = (char)(iVar33 * ((uint)bVar13 + (uint)bVar12 + (uint)bVar9 + (uint)bVar7) +
                        iVar36 * ((uint)bVar14 + (uint)bVar4 * 3 + (uint)bVar8 * 3 + (uint)bVar15 +
                                 (uint)bVar5 * 2 + (uint)bVar6 * 2 + (uint)bVar9 * 2 +
                                 (uint)bVar10 * 2 + (uint)bVar7 * 2 + (uint)bVar11 * 2) + 0x8000 >>
                       0x10);
      *(int *)((int)pauVar40 + 0x88) = *(int *)((int)pauVar40 + 0x60) + 2;
      pbVar37 = pbVar41 + 2;
      if (((*(uint *)((int)pauVar40 + 0x98) < 0xf ||
           (pbVar20 < pbVar24 && pbVar21 < pbVar31 + iVar32 ||
           *(byte **)pauVar40 < pbVar24 && pbVar21 < pbVar41 + iVar32)) ||
          pbVar19 < pbVar24 && pbVar21 < (byte *)(iVar28 + iVar32)) ||
          pbVar29 < pbVar24 && pbVar21 < (byte *)(iVar22 + iVar23)) {
        iVar28 = *(int *)((int)pauVar40 + 0x68);
        pbVar19 = *(byte **)((int)pauVar40 + 0x6c);
        pbVar20 = *(byte **)((int)pauVar40 + 0x60);
        pbVar29 = pbVar41;
        pbVar31 = pbVar21;
        do {
          pbVar37 = pbVar29 + 1;
          pbVar2 = pbVar29 + 4;
          pbVar43 = pbVar29 + 3;
          pbVar29 = pbVar29 + 2;
          pbVar25 = pbVar31 + 1;
          *pbVar31 = (byte)(iVar33 * ((uint)pbVar20[2] + (uint)*pbVar43 + (uint)*pbVar29 +
                                     (uint)pbVar20[3]) +
                            iVar36 * ((uint)pbVar19[1] +
                                      (uint)*(byte *)(iVar28 + 1) + (uint)*(byte *)(iVar28 + 4) +
                                      (uint)pbVar19[4] +
                                     ((uint)*(byte *)(iVar28 + 3) + (uint)*(byte *)(iVar28 + 2) +
                                      (uint)pbVar19[2] + (uint)pbVar19[3] + (uint)*pbVar37 +
                                      (uint)*pbVar2 + (uint)pbVar20[1] + (uint)pbVar20[4]) * 2) +
                            0x8000 >> 0x10);
          iVar28 = iVar28 + 2;
          pbVar19 = pbVar19 + 2;
          pbVar20 = pbVar20 + 2;
          pbVar31 = pbVar25;
        } while (pbVar25 != pbVar24);
      }
      else {
        puVar35 = *(undefined1 **)pauVar40;
        uVar39 = *(uint *)((int)pauVar40 + 0xa4);
        uVar30 = 0;
        uVar45 = *(undefined8 *)((int)pauVar40 + 0xa8);
        uVar46 = *(undefined8 *)((int)pauVar40 + 0xb0);
        uVar47 = *(undefined8 *)((int)pauVar40 + 0xb8);
        uVar48 = *(undefined8 *)((int)pauVar40 + 0xc0);
        pbVar24 = pbVar21;
        do {
          pbVar25 = pbVar19 + 2;
          uVar30 = uVar30 + 1;
          pbVar31 = (byte *)0x3c0;
          pbVar2 = (byte *)0x3d0;
          lVar44 = 8;
          pbVar43 = pbVar19;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x3c8;
          pbVar2 = (byte *)0x3d8;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          cVar42 = uVar39 <= uVar30;
          pbVar19 = pbVar19 + 0x20;
          auVar54 = VectorCopyLong(in_q13._0_8_,1,1);
          pbVar31 = (byte *)0x340;
          pbVar2 = (byte *)0x350;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x348;
          pbVar2 = (byte *)0x358;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          auVar50 = VectorCopyLong(in_q13._8_8_,1,1);
          pbVar25 = pbVar29 + 2;
          pbVar31 = (byte *)0x300;
          pbVar2 = (byte *)0x310;
          lVar44 = 8;
          pbVar43 = pbVar29;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x308;
          pbVar2 = (byte *)0x318;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          auVar52 = VectorCopyLong(in_q12._0_8_,1,1);
          auVar54 = VectorAdd(auVar54,unaff_d8,1,1);
          pbVar29 = pbVar29 + 0x20;
          pbVar31 = (byte *)0x320;
          pbVar2 = (byte *)0x330;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x328;
          pbVar2 = (byte *)0x338;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          puVar26 = puVar35 + 2;
          auVar50 = VectorAdd(auVar50,unaff_d9,1,1);
          auVar54 = VectorAdd(auVar54,in_d2,1,1);
          puVar1 = (undefined1 *)0x3e0;
          puVar3 = (undefined1 *)0x3f0;
          lVar44 = 8;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar3 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            puVar1 = puVar1 + 1;
            puVar3 = puVar3 + 1;
          }
          puVar1 = (undefined1 *)0x3e8;
          puVar3 = (undefined1 *)0x3f8;
          lVar44 = 8;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar3 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            puVar1 = puVar1 + 1;
            puVar3 = puVar3 + 1;
          }
          puVar27 = (undefined8 *)((int)pauVar40 + 0x20);
          auVar57 = VectorCopyLong(in_q12._8_8_,1,1);
          auVar50 = VectorAdd(auVar50,in_d3,1,1);
          puVar1 = (undefined1 *)0x3c0;
          puVar3 = (undefined1 *)0x3d0;
          lVar44 = 8;
          puVar26 = puVar35;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar3 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            puVar1 = puVar1 + 1;
            puVar3 = puVar3 + 1;
          }
          puVar1 = (undefined1 *)0x3c8;
          puVar3 = (undefined1 *)0x3d8;
          lVar44 = 8;
          while( true ) {
            *puVar1 = *puVar26;
            puVar26 = puVar26 + 1;
            *puVar3 = *puVar26;
            puVar26 = puVar26 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            puVar1 = puVar1 + 1;
            puVar3 = puVar3 + 1;
          }
          auVar55 = VectorAdd(auVar54,in_q2._0_8_,1,1);
          puVar35 = puVar35 + 0x20;
          *puVar27 = in_q14._0_8_;
          puVar27[1] = in_q14._8_8_;
          puVar27[2] = in_q15._0_8_;
          puVar27[3] = in_q15._8_8_;
          pbVar25 = pbVar20 + 2;
          auVar54 = VectorAdd(auVar50,in_q2._8_8_,1,1);
          pbVar31 = (byte *)0x3e0;
          pbVar2 = (byte *)0x3f0;
          lVar44 = 8;
          pbVar43 = pbVar20;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x3e8;
          pbVar2 = (byte *)0x3f8;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            *pbVar2 = *pbVar43;
            pbVar43 = pbVar43 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          auVar56 = VectorAdd(auVar55,in_q12._0_8_,1,1);
          auVar55 = VectorAdd(auVar52,unaff_d10,1,1);
          pbVar20 = pbVar20 + 0x20;
          *(longlong *)pauVar40 = in_q14._0_8_;
          *(longlong *)((int)pauVar40 + 8) = in_q14._8_8_;
          *(longlong *)((int)pauVar40 + 0x10) = in_q15._0_8_;
          *(longlong *)((int)pauVar40 + 0x18) = in_q15._8_8_;
          pbVar31 = (byte *)0x3c0;
          pbVar2 = (byte *)0x3d0;
          lVar44 = 8;
          auVar50 = in_q12;
          auVar52 = in_q13;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          pbVar31 = (byte *)0x3c8;
          pbVar2 = (byte *)0x3d8;
          lVar44 = 8;
          while( true ) {
            *pbVar31 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            *pbVar2 = *pbVar25;
            pbVar25 = pbVar25 + 1;
            lVar44 = lVar44 + -1;
            if (lVar44 == 0) break;
            pbVar31 = pbVar31 + 1;
            pbVar2 = pbVar2 + 1;
          }
          auVar54 = VectorAdd(auVar54,auVar50._8_8_,1,1);
          *(longlong *)pauVar40[4] = auVar50._0_8_;
          *(longlong *)(pauVar40[4] + 8) = auVar50._8_8_;
          *(longlong *)pauVar40[5] = auVar52._0_8_;
          *(longlong *)(pauVar40[5] + 8) = auVar52._8_8_;
          auVar57 = VectorAdd(auVar57,unaff_d11,1,1);
          unaff_d10 = *(undefined8 *)pauVar40[3];
          unaff_d11 = *(undefined8 *)(pauVar40[3] + 8);
          auVar50 = VectorAdd(auVar55,in_d0,1,1);
          auVar52 = VectorAdd(auVar56,unaff_d10,1,1);
          auVar54 = VectorAdd(auVar54,unaff_d11,1,1);
          auVar57 = VectorAdd(auVar57,in_d1,1,1);
          auVar52 = VectorAdd(auVar52,SUB168(*pauVar40,0),1,1);
          auVar54 = VectorAdd(auVar54,SUB168(*pauVar40,8),1,1);
          in_q15 = pauVar40[1];
          auVar50 = VectorAdd(auVar50,in_q3._0_8_,1,1);
          auVar52 = VectorAdd(auVar52,in_q13._0_8_,1,1);
          auVar54 = VectorAdd(auVar54,in_q13._8_8_,1,1);
          auVar52 = VectorAdd(auVar52,auVar52,2);
          auVar54 = VectorAdd(auVar54,auVar54,2);
          auVar57 = VectorAdd(auVar57,in_q3._8_8_,1,1);
          unaff_d8 = *(undefined8 *)pauVar40[5];
          unaff_d9 = *(undefined8 *)(pauVar40[5] + 8);
          auVar52 = VectorAdd(auVar52,auVar50,2);
          auVar55 = VectorAdd(auVar54,auVar57,2);
          auVar57 = VectorCopyLong(unaff_d8,1,1);
          in_d2 = *(undefined8 *)pauVar40[2];
          in_d3 = *(undefined8 *)(pauVar40[2] + 8);
          auVar50 = VectorCopyLong(unaff_d9,1,1);
          auVar54 = VectorCopyLong(auVar52._0_8_,2,1);
          in_q2 = VectorCopyLong(auVar55._0_8_,2,1);
          auVar52 = VectorCopyLong(auVar52._8_8_,2,1);
          auVar57 = VectorAdd(auVar57,in_d2,1,1);
          auVar50 = VectorAdd(auVar50,in_d3,1,1);
          auVar55 = VectorCopyLong(auVar55._8_8_,2,1);
          auVar56._8_8_ = uVar48;
          auVar56._0_8_ = uVar47;
          VectorMultiply(auVar54,auVar56,4);
          auVar16._8_8_ = uVar48;
          auVar16._0_8_ = uVar47;
          VectorMultiply(auVar52,auVar16,4);
          auVar17._8_8_ = uVar48;
          auVar17._0_8_ = uVar47;
          VectorMultiply(in_q2,auVar17,4);
          auVar18._8_8_ = uVar48;
          auVar18._0_8_ = uVar47;
          VectorMultiply(auVar55,auVar18,4);
          auVar52 = VectorAdd(auVar57,in_q15._0_8_,1,1);
          auVar54 = VectorAdd(auVar50,in_q15._8_8_,1,1);
          auVar50 = VectorAdd(auVar52,in_q12._0_8_,1,1);
          auVar54 = VectorAdd(auVar54,in_q12._8_8_,1,1);
          in_q13 = VectorCopyLong(auVar50._0_8_,2,1);
          in_q12 = VectorCopyLong(auVar54._0_8_,2,1);
          auVar55 = VectorCopyLong(auVar50._8_8_,2,1);
          auVar54 = VectorCopyLong(auVar54._8_8_,2,1);
          auVar50._8_8_ = uVar46;
          auVar50._0_8_ = uVar45;
          auVar50 = VectorMultiplyAccumulate(in_q13,auVar50,4,0);
          auVar52._8_8_ = uVar46;
          auVar52._0_8_ = uVar45;
          auVar56 = VectorMultiplyAccumulate(auVar54,auVar52,4,0);
          auVar57._8_8_ = uVar46;
          auVar57._0_8_ = uVar45;
          auVar52 = VectorMultiplyAccumulate(auVar55,auVar57,4,0);
          auVar55._8_8_ = uVar46;
          auVar55._0_8_ = uVar45;
          in_q14 = VectorMultiplyAccumulate(in_q12,auVar55,4,0);
          auVar54._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar54._0_8_ = 0x800000008000;
          auVar54 = *(undefined1 (*) [16])(auVar54 << 0x40 | auVar54);
          auVar50 = VectorAdd(auVar50,auVar54,4);
          auVar52 = VectorAdd(auVar52,auVar54,4);
          auVar57 = VectorAdd(in_q14,auVar54,4);
          auVar54 = VectorAdd(auVar56,auVar54,4);
          auVar52 = VectorSignedFixedToFloat(auVar52,0x10);
          in_q3 = VectorSignedFixedToFloat(auVar50,0x10);
          auVar54 = VectorSignedFixedToFloat(auVar54,0x10);
          auVar50 = VectorSignedFixedToFloat(auVar57,0x10);
          auVar58._0_8_ = VectorCopyNarrow(in_q3,4);
          auVar58._8_8_ = VectorCopyNarrow(auVar52,4);
          auVar53._0_8_ = VectorCopyNarrow(auVar50,4);
          auVar53._8_8_ = VectorCopyNarrow(auVar54,4);
          uVar49 = VectorCopyNarrow(auVar58,2);
          uVar51 = VectorCopyNarrow(auVar53,2);
          *(undefined8 *)pbVar21 = uVar49;
          *(undefined8 *)(pbVar21 + 8) = uVar51;
          pbVar21 = pbVar21 + 0x10;
        } while (cVar42 == '\0');
        iVar22 = *(int *)(pauVar40[9] + 0xc);
        pbVar29 = (byte *)(*(int *)(pauVar40[6] + 4) + iVar22);
        iVar28 = *(int *)(pauVar40[8] + 4);
        pbVar21 = pbVar24;
        if (*(int *)pauVar40[10] != iVar28) {
          pbVar19 = (byte *)(*(int *)(pauVar40[8] + 8) + iVar22);
          pbVar20 = (byte *)(*(int *)(pauVar40[8] + 0xc) + iVar22);
          pbVar31 = pbVar37 + iVar22;
          pbVar37 = pbVar24 + *(int *)pauVar40[10];
          do {
            bVar4 = *pbVar29;
            pbVar43 = pbVar29 + 1;
            pbVar2 = pbVar29 + -1;
            pbVar29 = pbVar29 + 2;
            pbVar25 = pbVar37 + 1;
            *pbVar37 = (byte)(iVar33 * ((uint)*pbVar19 + (uint)pbVar31[1] + (uint)*pbVar31 +
                                       (uint)pbVar19[1]) +
                              iVar36 * ((uint)*pbVar2 + (uint)pbVar20[-1] + (uint)pbVar20[2] +
                                        (uint)*pbVar29 +
                                       ((uint)pbVar20[1] + (uint)*pbVar20 + (uint)bVar4 +
                                        (uint)*pbVar43 + (uint)pbVar31[-1] + (uint)pbVar31[2] +
                                        (uint)pbVar19[-1] + (uint)pbVar19[2]) * 2) + 0x8000 >> 0x10)
            ;
            pbVar19 = pbVar19 + 2;
            pbVar20 = pbVar20 + 2;
            pbVar31 = pbVar31 + 2;
            pbVar37 = pbVar25;
          } while (pbVar24 + iVar28 != pbVar25);
        }
      }
      iVar23 = *(int *)((int)pauVar40 + 0x7c);
      iVar28 = *(int *)((int)pauVar40 + 0x68) + iVar23;
      bVar11 = *(byte *)(*(int *)((int)pauVar40 + 0x68) + iVar23);
      bVar4 = *(byte *)(iVar28 + 1);
      iVar22 = *(int *)((int)pauVar40 + 0x6c) + iVar23;
      bVar7 = *(byte *)(iVar28 + -1);
      bVar6 = *(byte *)(*(int *)((int)pauVar40 + 0x6c) + iVar23);
      bVar12 = pbVar41[iVar23];
      *(int *)((int)pauVar40 + 0x70) = *(int *)((int)pauVar40 + 0x70) + 1;
      uVar39 = (uint)*(byte *)(iVar22 + 1);
      bVar8 = pbVar41[iVar23 + -1];
      bVar5 = pbVar41[iVar23 + 1];
      iVar28 = *(int *)((int)pauVar40 + 0x60) + *(int *)((int)pauVar40 + 0x7c);
      bVar9 = *(byte *)(iVar22 + -1);
      bVar13 = *(byte *)(*(int *)((int)pauVar40 + 0x60) + *(int *)((int)pauVar40 + 0x7c));
      bVar10 = *(byte *)(iVar28 + -1);
      uVar30 = (uint)*(byte *)(iVar28 + 1);
      iVar28 = *(int *)((int)pauVar40 + 0x70);
      *(int *)((int)pauVar40 + 0x74) = *(int *)((int)pauVar40 + 0x74) + 8;
      pbVar21[*(int *)((int)pauVar40 + 0x84)] =
           (byte)(iVar33 * ((uint)bVar12 + (uint)bVar5 + (uint)bVar13 + uVar30) +
                  iVar36 * ((uint)bVar4 * 3 + (uint)bVar7 + (uint)bVar9 + uVar39 +
                           (uint)bVar11 * 2 + (uint)bVar6 * 2 + uVar39 * 2 + (uint)bVar8 * 2 +
                           (uint)bVar5 * 2 + (uint)bVar10 * 2 + uVar30 * 2) + 0x8000 >> 0x10);
    } while (iVar28 < *(int *)(*(int *)((int)pauVar40 + 0x90) + 0xc));
  }
  return;
}
