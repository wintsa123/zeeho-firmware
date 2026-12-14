// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，使用字符串 "av_get_audio_frame_duration"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000678d4
// 地址：0x678d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000678d4(int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;

  if ((byte)"av_get_audio_frame_duration"[param_6 * 0x15660 + param_1 + 1] < 0x11) {
    iVar11 = 0;
  }
  else {
    iVar11 = ((byte)"av_get_audio_frame_duration"[param_6 * 0x15660 + param_1 + 1] - 0x10) * 2;
  }
  puVar1 = memset(param_2,0,0x4c00);
  uVar13 = *(uint *)(param_1 + 0x40);
  if (uVar13 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = param_5 + iVar11 * 8;
    uVar3 = 0;
    puVar10 = puVar1;
    do {
      iVar6 = iVar4 + iVar11 * -8;
      puVar14 = puVar10;
      if (iVar11 != 0) {
        do {
          iVar7 = iVar6 + 8;
          puVar2 = puVar14 + 0x980;
          *puVar14 = *(undefined4 *)(iVar6 + 0x10);
          puVar14 = puVar14 + 0x40;
          *puVar2 = *(undefined4 *)(iVar6 + 0x14);
          iVar6 = iVar7;
        } while (iVar7 != iVar4);
      }
      uVar3 = uVar3 + 1;
      puVar10 = puVar10 + 1;
      iVar4 = iVar4 + 0x140;
    } while (uVar3 != uVar13);
  }
  uVar12 = uVar13 + *(int *)(param_1 + 0x48);
  if ((uVar13 < uVar12) && (iVar11 != 0)) {
    puVar14 = (undefined4 *)(param_3 + uVar3 * 8 + 0x4004);
    puVar10 = puVar1 + uVar3 + iVar11 * 0x40;
    do {
      puVar5 = puVar10 + iVar11 * -0x40;
      puVar2 = puVar14;
      do {
        puVar8 = puVar5 + 0x980;
        *puVar5 = puVar2[-1];
        puVar5 = puVar5 + 0x40;
        uVar9 = *puVar2;
        puVar2 = puVar2 + 0x80;
        *puVar8 = uVar9;
      } while (puVar5 != puVar10);
      uVar3 = uVar3 + 1;
      puVar14 = puVar14 + 2;
      puVar10 = puVar10 + 1;
    } while (uVar3 < uVar12);
  }
  uVar13 = *(uint *)(param_1 + 0x44);
  if (uVar13 == 0) {
    uVar3 = 0;
  }
  else {
    param_5 = param_5 + 0x130;
    puVar10 = puVar1 + iVar11 * 0x40;
    uVar3 = 0;
    do {
      if (iVar11 < 0x26) {
        puVar14 = puVar10;
        iVar4 = iVar11 * 8 + -0x130 + param_5;
        do {
          iVar6 = iVar4 + 8;
          puVar2 = puVar14 + 0x980;
          *puVar14 = *(undefined4 *)(iVar4 + 0x10);
          puVar14 = puVar14 + 0x40;
          *puVar2 = *(undefined4 *)(iVar4 + 0x14);
          iVar4 = iVar6;
        } while (iVar6 != param_5);
      }
      uVar3 = uVar3 + 1;
      puVar10 = puVar10 + 1;
      param_5 = param_5 + 0x140;
    } while (uVar3 != uVar13);
  }
  uVar12 = uVar13 + *(int *)(param_1 + 0x4c);
  if ((uVar13 < uVar12) && (iVar11 < 0x20)) {
    puVar10 = (undefined4 *)(param_4 + 0x4000 + uVar3 * 8);
    puVar1 = puVar1 + uVar3 + iVar11 * 0x40;
    do {
      puVar2 = puVar10 + iVar11 * 0x80 + -0x1000;
      puVar14 = puVar1;
      do {
        puVar8 = puVar14 + 0x980;
        *puVar14 = *puVar2;
        puVar14 = puVar14 + 0x40;
        puVar5 = puVar2 + 1;
        puVar2 = puVar2 + 0x80;
        *puVar8 = *puVar5;
      } while (puVar10 != puVar2);
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar3 < uVar12);
  }
  return 0;
}
