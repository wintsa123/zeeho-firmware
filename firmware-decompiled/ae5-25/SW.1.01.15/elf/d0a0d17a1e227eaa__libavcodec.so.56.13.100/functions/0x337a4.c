// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、SUB168、FUN_000469ee、FUN_002f3100、FUN_000f615c，使用字符串 "Invalid version in global header "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000337a4
// 地址：0x337a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000337a4(int param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  int *piVar16;
  int local_460;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined1 auStack_428 [1028];

  memset(auStack_428,0x80,0x400);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x8080808080808080;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_448 = *(undefined4 *)auVar1;
  uStack_444 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  uStack_440 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  uStack_43c = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  iVar10 = param_1 + 8;
  local_438 = local_448;
  uStack_434 = uStack_444;
  local_430 = local_448;
  uStack_42c = uStack_444;
  FUN_000469ee(iVar10,*(undefined4 *)(*(int *)(param_1 + 4) + 0x60),
               *(undefined4 *)(*(int *)(param_1 + 4) + 100));
  FUN_002f3100(iVar10,0xccccccc,0xf8);
  iVar4 = FUN_000f615c(iVar10,&local_448);
  *(int *)(param_1 + 0x1270) = iVar4;
  if (iVar4 < 2) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid version in global header\n");
  }
  else {
    if (iVar4 != 2) {
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + -4;
      uVar5 = FUN_000f615c(iVar10,&local_448);
      *(undefined4 *)(param_1 + 0x1274) = uVar5;
    }
    iVar11 = *(int *)(param_1 + 4);
    iVar4 = FUN_000f615c(iVar10,&local_448);
    *(int *)(iVar11 + 0x238) = iVar4;
    *(int *)(param_1 + 0x12bc) = iVar4;
    if (1 < iVar4) {
      pcVar12 = (char *)(param_1 + 0x9535);
      pcVar14 = (char *)(param_1 + 0x119);
      do {
        cVar2 = FUN_000f642c(iVar10,&local_448);
        pcVar15 = pcVar14 + 1;
        *pcVar12 = *pcVar14 + cVar2;
        pcVar12 = pcVar12 + 1;
        pcVar14 = pcVar15;
      } while (pcVar15 != (char *)(param_1 + 0x218));
    }
    uVar5 = FUN_000f615c(iVar10,&local_448);
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x9658) = uVar5;
    piVar9 = (int *)(param_1 + 0x1280);
    uVar5 = FUN_000f615c(iVar10,&local_448);
    *(undefined4 *)(iVar4 + 0x31c) = uVar5;
    iVar4 = FUN_00033700(iVar10,&local_448);
    *piVar9 = iVar4;
    uVar5 = FUN_000f615c(iVar10,&local_448);
    *(undefined4 *)(param_1 + 0x1284) = uVar5;
    uVar5 = FUN_000f615c(iVar10,&local_448);
    *(undefined4 *)(param_1 + 0x1288) = uVar5;
    iVar4 = FUN_00033700(iVar10,&local_448);
    *(int *)(param_1 + 0x128c) = iVar4;
    if (*piVar9 == 0) {
      uVar6 = (uint)(*(int *)(param_1 + 0x1270) < 4);
    }
    else {
      uVar6 = 1;
    }
    *(uint *)(param_1 + 0x12b8) = iVar4 + uVar6 + 1;
    iVar4 = FUN_000f615c(iVar10,&local_448);
    *(int *)(param_1 + 0x9a88) = iVar4 + 1;
    iVar4 = FUN_000f615c(iVar10,&local_448);
    uVar6 = iVar4 + 1;
    *(uint *)(param_1 + 0x9a84) = uVar6;
    if ((((*(uint *)(param_1 + 0x1278) < *(uint *)(param_1 + 0x9a88)) ||
         (*(uint *)(param_1 + 0x9a88) == 0)) || (*(uint *)(param_1 + 0x127c) < uVar6)) ||
       (uVar6 == 0)) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"slice count invalid\n");
    }
    else {
      uVar7 = FUN_000f615c(iVar10,&local_448);
      *(uint *)(param_1 + 0x967c) = uVar7;
      if (uVar7 < 9) {
        piVar16 = (int *)(param_1 + 0x9514);
        uVar6 = (uint)(uVar6 == 0);
        iVar4 = param_1 + 0x4514;
        piVar13 = piVar16;
        do {
          if (*(int *)(param_1 + 0x967c) <= (int)uVar6) {
            iVar4 = FUN_000f5ca8(param_1,iVar4);
            if (iVar4 < 0) {
              return iVar4;
            }
            piVar13 = (int *)(param_1 + 0x9634);
            for (local_460 = 0; local_460 < *(int *)(param_1 + 0x967c); local_460 = local_460 + 1) {
              iVar4 = FUN_00033700(iVar10,&local_448);
              if (iVar4 != 0) {
                for (iVar4 = 0; iVar4 < *piVar16; iVar4 = iVar4 + 1) {
                  iVar11 = 0;
                  do {
                    cVar2 = -0x80;
                    if (iVar4 != 0) {
                      cVar2 = *(char *)(*piVar13 + iVar4 * 0x20 + -0x20 + iVar11);
                    }
                    cVar3 = FUN_000f642c(iVar10,auStack_428 + iVar11 * 0x20);
                    iVar8 = *piVar13 + iVar11;
                    iVar11 = iVar11 + 1;
                    *(char *)(iVar8 + iVar4 * 0x20) = cVar2 + cVar3;
                  } while (iVar11 != 0x20);
                }
              }
              piVar16 = piVar16 + 1;
              piVar13 = piVar13 + 1;
            }
            if (2 < *(int *)(param_1 + 0x1270)) {
              uVar5 = FUN_000f615c(iVar10,&local_448);
              *(undefined4 *)(param_1 + 0x9660) = uVar5;
              if (2 < *(int *)(param_1 + 0x1274)) {
                uVar5 = FUN_000f615c(iVar10,&local_448);
                *(undefined4 *)(param_1 + 0x9664) = uVar5;
              }
              if (2 < *(int *)(param_1 + 0x1270)) {
                uVar5 = av_crc_get_table(3);
                iVar10 = *(int *)(param_1 + 4);
                iVar4 = av_crc(uVar5,0,*(undefined4 *)(iVar10 + 0x60),*(undefined4 *)(iVar10 + 100))
                ;
                if (iVar4 != 0) {
                  av_log(iVar10,0x10,"CRC mismatch %X!\n",iVar4);
                  return -0x41444e49;
                }
              }
            }
            iVar4 = *(int *)(param_1 + 4);
            if ((*(uint *)(iVar4 + 0x2b0) & 1) == 0) {
              return 0;
            }
            av_log(iVar4,0x30,
                   "global: ver:%d.%d, coder:%d, colorspace: %d bpr:%d chroma:%d(%d:%d), alpha:%d slices:%dx%d qtabs:%d ec:%d intra:%d\n"
                   ,*(undefined4 *)(param_1 + 0x1270),*(undefined4 *)(param_1 + 0x1274),
                   *(undefined4 *)(param_1 + 0x12bc),*(undefined4 *)(param_1 + 0x9658),
                   *(undefined4 *)(iVar4 + 0x31c),*piVar9,*(undefined4 *)(param_1 + 0x1284),
                   *(undefined4 *)(param_1 + 0x1288),*(undefined4 *)(param_1 + 0x128c),
                   *(undefined4 *)(param_1 + 0x9a88),*(undefined4 *)(param_1 + 0x9a84),
                   *(undefined4 *)(param_1 + 0x967c),*(undefined4 *)(param_1 + 0x9660),
                   *(undefined4 *)(param_1 + 0x9664));
            return 0;
          }
          iVar11 = FUN_000f6348(iVar10);
          *piVar13 = iVar11;
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 0xa00;
          piVar13 = piVar13 + 1;
        } while (-1 < iVar11);
        av_log(*(undefined4 *)(param_1 + 4),0x10,"read_quant_table error\n");
      }
    }
  }
  return -0x41444e49;
}
