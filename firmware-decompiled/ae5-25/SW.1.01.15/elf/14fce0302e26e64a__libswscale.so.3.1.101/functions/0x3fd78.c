// 功能：实现 sws_setColorspaceDetails：中止执行流程或报告断言失败；调用 memmove、FUN_0003fa60、av_pix_fmt_desc_get、FUN_00012fb4、av_get_bits_per_pixel，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00040402，根据条件分支处理。
// 名称：sws_setColorspaceDetails
// 地址：0x3fd78
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
sws_setColorspaceDetails
          (int param_1,void *param_2,int param_3,uint *param_4,int param_5,undefined4 param_6,
          undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined2 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  longlong lVar30;
  undefined8 uVar31;
  uint local_50;
  int iStack_4c;
  int iStack_34;

  memmove((void *)(param_1 + 0x3bfc),param_2,0x10);
  memmove((void *)(param_1 + 0x3c0c),param_4,0x10);
  FUN_0003fa60(param_1);
  uVar3 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  uVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  if (iVar5 == 0) goto LAB_00040402;
  if ((((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) || (*(byte *)(iVar5 + 4) < 2)) &&
     (iVar5 = *(int *)(param_1 + 0x34),
     1 < iVar5 - 0x79U && (1 < iVar5 - 0x1fU && (iVar5 != 8 && iVar5 != 0x42)))) {
    param_5 = 0;
  }
  iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  if (iVar5 == 0) goto LAB_00040402;
  if ((((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) || (*(byte *)(iVar5 + 4) < 2)) &&
     (iVar5 = *(int *)(param_1 + 0x38),
     1 < iVar5 - 0x79U && (1 < iVar5 - 0x1fU && (iVar5 != 8 && iVar5 != 0x42)))) {
    param_3 = 0;
  }
  *(undefined4 *)(param_1 + 0x3bf4) = param_6;
  *(undefined4 *)(param_1 + 0x3bf0) = param_7;
  *(undefined4 *)(param_1 + 0x3bf8) = param_8;
  if ((*(int *)(param_1 + 0x3c1c) != param_3) || (*(int *)(param_1 + 0x3c20) != param_5)) {
    *(int *)(param_1 + 0x3c1c) = param_3;
    *(int *)(param_1 + 0x3c20) = param_5;
    if (*(int *)(param_1 + 0x48) != 8) {
      iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
      if (iVar5 == 0) goto LAB_00040402;
      if ((-1 < (int)((uint)*(byte *)(iVar5 + 7) << 0x1a)) && (1 < *(byte *)(iVar5 + 4)))
      goto LAB_0003fe9e;
    }
    FUN_00012fb4(param_1);
  }
LAB_0003fe9e:
  iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  if (iVar5 != 0) {
    if (((-1 < (int)((uint)*(byte *)(iVar5 + 7) << 0x1a)) && (1 < *(byte *)(iVar5 + 4))) ||
       (iVar5 = *(int *)(param_1 + 0x34),
       iVar5 - 0x79U < 2 || (iVar5 - 0x1fU < 2 || (iVar5 == 0x42 || iVar5 == 8)))) {
      iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
      if (iVar5 == 0) goto LAB_00040402;
      if (((-1 < (int)((uint)*(byte *)(iVar5 + 7) << 0x1a)) && (1 < *(byte *)(iVar5 + 4))) ||
         (iVar5 = *(int *)(param_1 + 0x38),
         iVar5 - 0x79U < 2 || (iVar5 - 0x1fU < 2 || (iVar5 == 0x42 || iVar5 == 8)))) {
        return 0xffffffff;
      }
    }
    uVar3 = av_get_bits_per_pixel(uVar3);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    uVar3 = av_get_bits_per_pixel(uVar4);
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    iVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    if (iVar5 != 0) {
      if ((((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) || (*(byte *)(iVar5 + 4) < 2)) &&
         (iVar5 = *(int *)(param_1 + 0x34),
         1 < iVar5 - 0x79U && (1 < iVar5 - 0x1fU && (iVar5 != 8 && iVar5 != 0x42)))) {
        FUN_000154bc(param_1,param_2,param_3,param_6,param_7,param_8);
      }
      uVar21 = *param_4;
      uVar22 = param_4[3];
      uVar11 = param_4[1];
      iVar19 = -param_4[2];
      uVar29 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
      iVar5 = (int)uVar11 >> 0x1f;
      iVar10 = -uVar22;
      uVar12 = uVar11 >> 1 | iVar5 << 0x1f;
      if ((int)param_4[2] < 0) {
        iVar19 = iVar19 + iVar5;
      }
      else {
        bVar28 = uVar12 != 0;
        uVar12 = -uVar12;
        iVar19 = (iVar19 - iVar5) - (uint)bVar28;
      }
      lVar30 = FUN_00045c98(uVar12,iVar19,uVar11,iVar5);
      iVar9 = (int)((ulonglong)lVar30 >> 0x20);
      uVar6 = (uint)lVar30;
      iVar19 = (int)uVar21 >> 0x1f;
      uVar12 = uVar21 >> 1 | iVar19 << 0x1f;
      if ((int)uVar22 < 0) {
        iVar10 = iVar19 + iVar10;
      }
      else {
        bVar28 = uVar12 != 0;
        uVar12 = -uVar12;
        iVar10 = (iVar10 - iVar19) - (uint)bVar28;
      }
      uVar31 = FUN_00045c98(uVar12,iVar10,uVar21,iVar19);
      iVar19 = (int)((ulonglong)uVar31 >> 0x20);
      uVar22 = (uint)uVar31;
      uVar12 = -uVar6;
      iVar23 = (1 - iVar9) - (uint)(uVar6 != 0);
      uVar7 = uVar12 - uVar22;
      iVar10 = (iVar23 - iVar19) - (uint)(uVar12 < uVar22);
      uVar13 = (uint)((ulonglong)uVar7 * 0x12a15);
      iStack_4c = iVar10 * 0x12a15 + (int)((ulonglong)uVar7 * 0x12a15 >> 0x20);
      if (iVar10 < (int)(uint)(uVar7 == 0)) {
        local_50 = uVar13 - 0x8000;
        iStack_4c = iStack_4c + -1 + (uint)(0x7fff < uVar13);
      }
      else {
        local_50 = uVar13 + 0x8000;
        iStack_4c = iStack_4c + (uint)(0xffff7fff < uVar13);
      }
      uVar26 = (uint)((ulonglong)uVar11 * (ulonglong)uVar7);
      uVar13 = (uint)(ushort)(iStack_4c >> 0x1f);
      iStack_4c = iStack_4c + (uint)CARRY4(local_50,uVar13);
      iVar27 = (int)((ulonglong)uVar11 * (ulonglong)uVar7 >> 0x20) + uVar7 * iVar5 + uVar11 * iVar10
      ;
      uVar11 = local_50 + uVar13 >> 0x10 | iStack_4c * 0x10000;
      iVar5 = iStack_4c >> 0x10;
      if (iVar27 < (int)(uint)(uVar26 == 0)) {
        uVar13 = uVar26 - 0x8000;
        iVar27 = iVar27 + -1 + (uint)(0x7fff < uVar26);
      }
      else {
        uVar13 = uVar26 + 0x8000;
        iVar27 = iVar27 + (uint)(0xffff7fff < uVar26);
      }
      iStack_34 = (int)((ulonglong)uVar29 >> 0x20);
      sVar1 = (short)(iVar27 >> 0x1f);
      uVar3 = CONCAT22(sVar1,sVar1);
      uVar29 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x30);
      iVar15 = (int)((ulonglong)uVar29 >> 0x20) + iVar27 + (uint)CARRY4((uint)uVar29,uVar13);
      uVar26 = (uint)((ulonglong)uVar21 * (ulonglong)uVar7);
      uVar13 = (uint)uVar29 + uVar13 >> 0x10 | iVar15 * 0x10000;
      iVar27 = iVar15 >> 0x10;
      iVar16 = (int)((ulonglong)uVar21 * (ulonglong)uVar7 >> 0x20) +
               uVar7 * iStack_34 + uVar21 * iVar10;
      if (iVar16 < (int)(uint)(uVar26 == 0)) {
        uVar21 = uVar26 - 0x8000;
        iVar16 = iVar16 + -1 + (uint)(0x7fff < uVar26);
      }
      else {
        uVar21 = uVar26 + 0x8000;
        iVar16 = iVar16 + (uint)(0xffff7fff < uVar26);
      }
      uVar24 = (uint)(ushort)(iVar16 >> 0x1f);
      uVar26 = uVar11 >> 1 | iVar5 << 0x1f;
      iVar16 = iVar16 + (uint)CARRY4(uVar24,uVar21);
      uVar25 = uVar24 + uVar21 >> 0x10 | iVar16 * 0x10000;
      uVar24 = iVar19 << 0xf | uVar22 >> 0x11;
      iStack_4c = iStack_4c >> 0x11;
      uVar21 = uVar22 * 0x8000;
      iVar2 = iVar16 >> 0x10;
      if (iVar19 < (int)(uint)(uVar22 == 0)) {
        uVar14 = -uVar26;
        iVar17 = (uVar24 - iStack_4c) - (uint)(uVar21 < uVar26);
      }
      else {
        iVar17 = uVar24 + iStack_4c + (uint)CARRY4(uVar21,uVar26);
        uVar14 = uVar26;
      }
      iVar17 = FUN_00045c98(uVar21 + uVar14,iVar17,uVar11,iVar5);
      *(int *)(param_1 + 0x3920) = -iVar17;
      uVar3 = FUN_00045c98(uVar26,iStack_4c + 0x8000,uVar11,iVar5);
      uVar18 = iVar9 << 0xf | uVar6 >> 0x11;
      uVar14 = uVar6 * 0x8000;
      *(undefined4 *)(param_1 + 0x3924) = uVar3;
      if (iVar9 < (int)(uint)(uVar6 == 0)) {
        bVar28 = uVar14 < uVar26;
        uVar26 = -uVar26;
        iVar17 = (uVar18 - iStack_4c) - (uint)bVar28;
      }
      else {
        iVar17 = iStack_4c + uVar18 + (uint)CARRY4(uVar26,uVar14);
      }
      iVar5 = FUN_00045c98(uVar26 + uVar14,iVar17,uVar11,iVar5);
      uVar11 = uVar13 >> 1 | iVar27 << 0x1f;
      iVar15 = iVar15 >> 0x11;
      *(int *)(param_1 + 0x3928) = -iVar5;
      if (iVar19 < (int)(uint)(uVar22 == 0)) {
        uVar22 = -uVar11;
        iVar5 = (uVar24 - iVar15) - (uint)(uVar21 < uVar11);
      }
      else {
        iVar5 = uVar24 + iVar15 + (uint)CARRY4(uVar21,uVar11);
        uVar22 = uVar11;
      }
      uVar3 = FUN_00045c98(uVar21 + uVar22,iVar5,uVar13,iVar27);
      *(undefined4 *)(param_1 + 0x392c) = uVar3;
      iVar5 = FUN_00045c98(uVar11,iVar15 + 0x8000,uVar13,iVar27);
      lVar30 = lVar30 + CONCAT44(iVar10,uVar7);
      uVar7 = (uint)lVar30;
      iVar19 = (int)((ulonglong)lVar30 >> 0x20);
      *(int *)(param_1 + 0x3930) = -iVar5;
      uVar22 = iVar19 * 0x8000 | uVar7 >> 0x11;
      uVar21 = uVar7 * 0x8000;
      if (iVar19 < (int)(uint)(uVar7 == 0)) {
        bVar28 = uVar21 < uVar11;
        uVar11 = -uVar11;
        iVar5 = (uVar22 - iVar15) - (uint)bVar28;
      }
      else {
        iVar5 = uVar22 + iVar15 + (uint)CARRY4(uVar21,uVar11);
      }
      uVar3 = FUN_00045c98(uVar21 + uVar11,iVar5,uVar13,iVar27);
      *(undefined4 *)(param_1 + 0x3934) = uVar3;
      iVar16 = iVar16 >> 0x11;
      if (iVar23 < (int)(uint)(uVar12 == 0)) {
        uVar11 = uVar25 >> 1 | iVar2 << 0x1f;
        iVar5 = uVar6 * -0x8000 - uVar11;
        iVar19 = ((iVar23 * 0x8000 | uVar12 >> 0x11) - iVar16) - (uint)(uVar6 * -0x8000 < uVar11);
      }
      else {
        uVar11 = uVar25 >> 1 | iVar2 << 0x1f;
        iVar5 = uVar6 * -0x8000 + uVar11;
        iVar19 = (iVar23 * 0x8000 | uVar12 >> 0x11) + iVar16 + (uint)CARRY4(uVar6 * -0x8000,uVar11);
      }
      uVar3 = FUN_00045c98(iVar5,iVar19,uVar25,iVar2);
      *(undefined4 *)(param_1 + 0x3938) = uVar3;
      iVar5 = FUN_00045c98(uVar11,iVar16 + 0x8000,uVar25,iVar2);
      *(int *)(param_1 + 0x393c) = -iVar5;
      if (iVar9 < (int)(uint)(uVar6 == 0)) {
        bVar28 = uVar14 < uVar11;
        uVar11 = -uVar11;
        iVar5 = (uVar18 - iVar16) - (uint)bVar28;
      }
      else {
        iVar5 = uVar18 + iVar16 + (uint)CARRY4(uVar14,uVar11);
      }
      uVar3 = FUN_00045c98(uVar14 + uVar11,iVar5,uVar25,iVar2);
      *(undefined4 *)(param_1 + 0x3940) = uVar3;
      iVar5 = memcmp(param_4,&DAT_00047ab4,0x10);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x3928) = 0xc88;
        *(undefined4 *)(param_1 + 0x3940) = 0xfffff6e4;
        *(undefined4 *)(param_1 + 0x393c) = 0xffffd0e3;
        *(undefined4 *)(param_1 + 0x3930) = 0xffffdac8;
        *(undefined4 *)(param_1 + 0x3934) = 0x3838;
        *(undefined4 *)(param_1 + 0x3938) = 0x3838;
        *(undefined4 *)(param_1 + 0x3924) = 0x4087;
        *(undefined4 *)(param_1 + 0x3920) = 0x20de;
        *(undefined4 *)(param_1 + 0x392c) = 0xffffecff;
      }
      puVar20 = (undefined2 *)(param_1 + 0x3960);
      iVar5 = 2;
      pcVar8 = &UNK_000478e0;
      while( true ) {
        if (iVar5 < 0) {
          *(undefined1 *)puVar20 = 0;
          *(undefined1 *)((int)puVar20 + 1) = 0;
        }
        else {
          *puVar20 = *(undefined2 *)(param_1 + (iVar5 + 0xe48) * 4);
        }
        if (pcVar8 == &UNK_000479f7) break;
        puVar20 = puVar20 + 1;
        pcVar8 = pcVar8 + 1;
        iVar5 = (int)*pcVar8;
      }
      return 0;
    }
  }
LAB_00040402:
  av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x28a);
                    /* WARNING: Subroutine does not return */
  abort();
}
