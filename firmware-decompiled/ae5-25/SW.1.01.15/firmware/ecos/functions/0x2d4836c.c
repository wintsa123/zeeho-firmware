// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6ac52、base、pool、FUN_ram_02d1b476、FUN_ram_02e6a5da，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d4836c
// 地址：0x2d4836c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4836c(undefined2 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  short sVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  undefined1 *puVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  int unaff_gp;
  undefined4 local_34;

  piVar3 = *(int **)(unaff_gp + -0x2924);
  uVar14 = 0;
  local_34 = 0;
  if ((*piVar3 == 0) || (piVar3[1] == 0)) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                     "AUDTrkMgr_Track_Create",0x2c8);
    FUN_ram_02e6ac52("working base (0x%X) mem pool(0x%X)\n",**(undefined4 **)(unaff_gp + -0x2924),
                     (*(undefined4 **)(unaff_gp + -0x2924))[1]);
  }
  else {
    piVar3 = piVar3 + 2;
    do {
      iVar7 = *piVar3;
      piVar3 = piVar3 + 1;
      if (iVar7 == 0) {
        uVar14 = uVar14 & 0xff;
        goto LAB_ram_02d483d8;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != 5);
    uVar14 = 0;
LAB_ram_02d483d8:
    puVar4 = (uint *)FUN_ram_02d1b476(0x14);
    if (puVar4 == (uint *)0x0) {
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                       "AUDTrkMgr_Track_Create",0x2da);
      FUN_ram_02e6a5da("GL_MemAlloc failed");
    }
    else {
      FUN_ram_02d10b6c(puVar4,0,0x14);
      uVar5 = FUN_ram_02d73e06(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 4),0x7880,0);
      puVar4[3] = uVar5;
      if (uVar5 != 0) {
        *puVar4 = uVar5 + 0x80 & 0xffffff80;
        FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
        FUN_ram_02e6ac52("addr:0x%X\n",*puVar4);
        puVar4[1] = 0x7800;
        piVar3 = *(int **)(unaff_gp + -0x2924);
        puVar4[2] = *piVar3 + 0x100 + uVar14 * 0x2600;
        iVar7 = FUN_ram_02d1a41a(piVar3[7]);
        if (iVar7 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Create");
          FUN_ram_02e6a5da("workbase mutex lock fail");
        }
        piVar3 = *(int **)(unaff_gp + -0x2924);
        if (*(byte *)(piVar3 + 9) <= uVar14) {
          puVar8 = (undefined1 *)*piVar3;
          *(char *)(piVar3 + 9) = (char)uVar14;
          *puVar8 = 0;
          puVar8[1] = (char)((uVar14 + 1) * 0x100 >> 8);
        }
        puVar8 = (undefined1 *)puVar4[2];
        FUN_ram_02d10b6c(puVar8,0,0x200);
        *puVar8 = 0;
        puVar8[1] = 1;
        puVar8[0x1a] = 0;
        puVar8[0x1b] = 1;
        *(undefined4 *)(puVar8 + 6) = 0;
        uVar5 = *puVar4 - *piVar3;
        *(uint *)(puVar8 + 2) =
             (int)uVar5 >> 8 & 0xff00U | (int)uVar5 >> 0x18 | uVar5 * 0x1000000 |
             (uVar5 & 0xff00) << 8;
        *(undefined4 *)(puVar8 + 10) = 0x780000;
        uVar1 = *param_1;
        puVar8[0xe] = (char)((ushort)uVar1 >> 8);
        puVar8[0xf] = (char)uVar1;
        iVar7 = FUN_ram_02d4726e(*(undefined4 *)(param_1 + 2));
        uVar5 = FUN_ram_02d4726e(*(undefined4 *)(param_1 + 2));
        uVar5 = (uVar5 >> 8 | iVar7 << 8) & 0xffff;
        puVar8[0x10] = (char)uVar5;
        puVar8[0x11] = (char)(uVar5 >> 8);
        uVar1 = param_1[4];
        puVar8[0x12] = (char)((ushort)uVar1 >> 8);
        puVar8[0x13] = (char)uVar1;
        uVar1 = param_1[5];
        puVar8[0x14] = (char)((ushort)uVar1 >> 8);
        puVar8[0x15] = (char)uVar1;
        uVar1 = param_1[6];
        puVar8[0x16] = (char)((ushort)uVar1 >> 8);
        puVar8[0x17] = (char)uVar1;
        uVar1 = param_1[7];
        puVar8[0x18] = (char)((ushort)uVar1 >> 8);
        puVar8[0x19] = (char)uVar1;
        *(undefined4 *)(puVar8 + 0x1c) = 8;
        *(undefined4 *)(puVar8 + 0x20) = 0x100;
        puVar8[0x40] = 0x40;
        uVar10 = param_1[9];
        sVar2 = param_1[8];
        puVar8[0x41] = 0;
        uVar9 = param_1[10];
        uVar13 = param_1[0xb];
        uVar12 = param_1[0xc];
        uVar11 = param_1[0xd];
        uVar6 = param_1[0xe];
        if (sVar2 == 1) {
          if (0x3f < uVar10) {
            uVar10 = 1;
          }
          puVar8[0x31] = (char)uVar10;
          puVar8[0x30] = 0;
          if (0x3f < uVar9) {
            uVar9 = 1;
          }
          puVar8[0x32] = 0;
          puVar8[0x33] = (char)uVar9;
          if (0x3f < uVar13) {
            uVar13 = 1;
          }
          puVar8[0x34] = 0;
          puVar8[0x35] = (char)uVar13;
          if (0x3f < uVar12) {
            uVar12 = 1;
          }
          puVar8[0x36] = 0;
          puVar8[0x37] = (char)uVar12;
          if (0x3f < uVar11) {
            uVar11 = 1;
          }
          puVar8[0x38] = 0;
          puVar8[0x39] = (char)uVar11;
          if (0x3f < uVar6) {
            uVar6 = 1;
          }
          puVar8[0x3a] = 0;
          puVar8[0x3b] = (char)uVar6;
        }
        else {
          if (0x3f < uVar10) {
            uVar10 = 1;
          }
          puVar8[0x25] = (char)uVar10;
          puVar8[0x24] = 0;
          if (0x3f < uVar9) {
            uVar9 = 1;
          }
          puVar8[0x26] = 0;
          puVar8[0x27] = (char)uVar9;
          if (0x3f < uVar13) {
            uVar13 = 1;
          }
          puVar8[0x28] = 0;
          puVar8[0x29] = (char)uVar13;
          if (0x3f < uVar12) {
            uVar12 = 1;
          }
          puVar8[0x2a] = 0;
          puVar8[0x2b] = (char)uVar12;
          if (0x3f < uVar11) {
            uVar11 = 1;
          }
          puVar8[0x2c] = 0;
          puVar8[0x2d] = (char)uVar11;
          if (0x3f < uVar6) {
            uVar6 = 1;
          }
          puVar8[0x2e] = 0;
          puVar8[0x2f] = (char)uVar6;
        }
        FUN_ram_02e472a8(0x5c,0xffffffff,&local_34);
        iVar7 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x1c));
        if (iVar7 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Track_Create");
          FUN_ram_02e6a5da("workbase mutex unlock fail");
        }
        FUN_ram_02e6ac52(&DAT_ram_02e8d700,&DAT_ram_02e8d664);
        FUN_ram_02e6ac52("trackId:0x%x, streamId:0x%x, sampleRateId:0x%x, chNum:0x%x, chAct:0x%x, bitNum:0x%x, forbid_effects:0x%x\n"
                         ,uVar14,*param_1,*(undefined4 *)(param_1 + 2),param_1[4],param_1[5],
                         param_1[6],param_1[8]);
        *(uint **)(*(int *)(unaff_gp + -0x2924) + (uVar14 + 2) * 4) = puVar4;
        *(uint *)(param_2 + 1) = *puVar4;
        *(uint *)(param_2 + 5) = puVar4[1];
        *param_2 = (char)uVar14;
        return 0;
      }
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c",
                       "AUDTrkMgr_Track_Create",0x2e1);
      FUN_ram_02e6a5da("GL_MempoolVarAlloc FAILED");
      FUN_ram_02d1b5be(puVar4);
    }
  }
  return 0xffffffff;
}
