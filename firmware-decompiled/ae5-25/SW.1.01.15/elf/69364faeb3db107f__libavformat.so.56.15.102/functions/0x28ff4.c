// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000adb1c、CARRY4、avio_seek、FUN_0009e404、av_free_packet，使用字符串 "asf_read_pts failed "，并访问全局量 DAT_00026ba8，根据条件分支处理。
// 名称：FUN_00028ff4
// 地址：0x28ff4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00028ff4(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  undefined1 auStack_470 [16];
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_454;
  int local_450;
  int local_44c;
  uint auStack_428 [257];

  iVar8 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x18);
  uVar12 = *param_3;
  uVar14 = param_3[1];
  if (iVar7 != 0) {
    puVar9 = auStack_428;
    do {
      puVar1 = puVar9 + 2;
      *puVar1 = uVar12;
      puVar9[3] = uVar14;
      puVar9 = puVar1;
    } while (puVar1 != auStack_428 + iVar7 * 2);
  }
  uVar10 = *(uint *)(param_1 + 0x434);
  iVar7 = param_2;
  if (uVar10 != 0) {
    uVar3 = (uVar12 + uVar10) - 1;
    uVar13 = *(uint *)(param_1 + 0x500);
    iVar15 = *(int *)(param_1 + 0x504);
    uVar17 = FUN_000adb1c(uVar3 - uVar13,
                          ((uVar14 + CARRY4(uVar12,uVar10) + -1 + (uint)(uVar12 + uVar10 != 0)) -
                          iVar15) - (uint)(uVar3 < uVar13),uVar10,0);
    lVar2 = (uVar17 & 0xffffffff) * (ulonglong)uVar10;
    uVar14 = (uint)lVar2;
    uVar12 = uVar13 + uVar14;
    iVar7 = uVar10 * (int)(uVar17 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20);
    uVar14 = iVar15 + iVar7 + (uint)CARRY4(uVar13,uVar14);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  *param_3 = uVar12;
  param_3[1] = uVar14;
  avio_seek(uVar4,iVar7,uVar12,uVar14,0);
  if (extraout_r1 < 0) {
    uVar4 = 0;
    uVar16 = 0x80000000;
  }
  else {
    FUN_0009e404(param_1);
    iVar7 = *(int *)(param_1 + 0xc);
    puVar11 = (undefined *)(iVar7 + 0x210);
    *(undefined8 *)(&DAT_00026ba8 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b08 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b78 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b7c + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b80 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b84 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b88 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b8c + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b90 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b94 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b98 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026b9c + iVar7) = 0;
    *(undefined4 *)(&DAT_00026ba0 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026bb4 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026bb8 + iVar7) = 0;
    *(undefined4 *)(&DAT_00026bbc + iVar7) = 0;
    do {
      av_free_packet(puVar11);
      *(undefined4 *)(puVar11 + 0x50) = 0;
      *(undefined4 *)(puVar11 + 0x54) = 0;
      puVar11[-4] = 0;
      puVar11 = puVar11 + 0x4c0;
    } while (puVar11 != &DAT_00026210 + iVar7);
    *(undefined4 *)(&DAT_00026bcc + iVar7) = 0;
    do {
      do {
        iVar7 = av_read_frame(param_1,auStack_470);
        uVar16 = uStack_45c;
        uVar4 = local_460;
        if (iVar7 < 0) {
          uVar4 = 0;
          uVar16 = 0x80000000;
          av_log(param_1,0x20,"asf_read_pts failed\n");
          goto LAB_0002910c;
        }
        av_free_packet(auStack_470);
        iVar7 = local_450;
      } while (-1 < local_44c << 0x1f);
      iVar15 = local_450 * 2;
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + local_450 * 4);
      iVar6 = *(int *)(iVar5 + 4) * 0x4c0 + iVar8;
      uVar14 = *(uint *)(iVar6 + 0x290);
      uVar10 = *(uint *)(iVar6 + 0x294);
      av_add_index_entry(iVar5,local_454,uVar14,uVar10,uVar4,uVar16,local_454,
                         (1 - auStack_428[local_450 * 2 + 2]) + uVar14,1);
      uVar12 = *(uint *)(iVar6 + 0x290);
      iVar5 = *(int *)(iVar6 + 0x294);
      auStack_428[iVar15 + 2] = uVar12 + 1;
      auStack_428[iVar7 * 2 + 3] = iVar5 + (uint)(0xfffffffe < uVar12);
    } while (local_450 != param_2);
    *param_3 = uVar14;
    param_3[1] = uVar10;
  }
LAB_0002910c:
  return CONCAT44(uVar16,uVar4);
}
