// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0009f8a8、av_log、abort、LZCOUNT，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_006c0c68，根据条件分支处理。
// 名称：FUN_00034f94
// 地址：0x34f94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00034f94(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined *puVar15;
  int iVar16;

  if (DAT_006c0c68 == 0) {
    DAT_006bfc0c = &DAT_006c0c6c;
    DAT_006c0c68 = 1;
    DAT_006bfc14 = 0x100;
    FUN_0009f8a8(&DAT_006bfc08,8,0x14,&DAT_00444280,1,1,&DAT_00444294,1,1,0,0,0,4);
    DAT_006bfc1c = &DAT_006c8e8c;
    DAT_006bfc24 = 0x2000;
    FUN_0009f8a8(&DAT_006bfc18,0xd,0x24,&DAT_004442a8,1,1,&DAT_004442cc,1,1,0,0,0,4);
    iVar10 = 0;
    iVar16 = 0;
    piVar14 = &DAT_004442f0;
    puVar11 = &DAT_006bfc28;
    do {
      iVar2 = *piVar14;
      iVar7 = iVar16 * 0x44;
      *(int *)(puVar11 + 0xc) = iVar2;
      iVar16 = iVar16 + 1;
      *(int *)(puVar11 + 4) = iVar10 * 4 + 0x6d0e8c;
      iVar12 = 0;
      iVar10 = iVar10 + iVar2;
      FUN_0009f8a8(puVar11,8,0x44,&DAT_00444300 + iVar7,1,1,&UNK_00444410 + iVar7,1,1,0,0,0,4);
      piVar14 = piVar14 + 1;
      puVar11 = puVar11 + 0x10;
    } while (iVar16 != 4);
    if (iVar10 != 0x56c) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "offset == (sizeof(coeff_token_vlc_tables) / sizeof((coeff_token_vlc_tables)[0]))",
             "libavcodec/h264_cavlc.c",0x16b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar15 = &DAT_006c106c;
    puVar11 = &DAT_006c0a68;
    do {
      *(undefined **)(puVar11 + 4) = puVar15;
      *(undefined4 *)(puVar11 + 0xc) = 8;
      puVar8 = &DAT_0044452c + iVar12;
      iVar10 = 0;
      puVar9 = &DAT_00444520 + iVar12;
      iVar12 = iVar12 + 4;
      puVar15 = puVar15 + 0x20;
      FUN_0009f8a8(puVar11,3,4,puVar9,1,1,puVar8,1,1,0,0,0,4);
      puVar11 = puVar11 + 0x10;
    } while (iVar12 != 0xc);
    puVar15 = &DAT_006c10cc;
    puVar11 = &DAT_006c0a98;
    do {
      *(undefined **)(puVar11 + 4) = puVar15;
      *(undefined4 *)(puVar11 + 0xc) = 0x20;
      puVar8 = &DAT_00444570 + iVar10;
      puVar9 = &DAT_00444538 + iVar10;
      iVar10 = iVar10 + 8;
      puVar15 = puVar15 + 0x80;
      FUN_0009f8a8(puVar11,5,8,puVar9,1,1,puVar8,1,1,0,0,0,4);
      puVar11 = puVar11 + 0x10;
    } while (iVar10 != 0x38);
    iVar10 = 0;
    puVar15 = &DAT_006c168c;
    puVar11 = &DAT_006c0b08;
    do {
      *(undefined **)(puVar11 + 4) = puVar15;
      *(undefined4 *)(puVar11 + 0xc) = 0x200;
      puVar8 = &DAT_004446a8 + iVar10;
      iVar16 = 0;
      puVar9 = &DAT_004445a8 + iVar10;
      iVar10 = iVar10 + 0x10;
      puVar15 = puVar15 + 0x800;
      FUN_0009f8a8(puVar11,9,0x10,puVar9,1,1,puVar8,1,1,0,0,0,4);
      puVar11 = puVar11 + 0x10;
    } while (iVar10 != 0xf0);
    puVar15 = &DAT_006c144c;
    puVar11 = &DAT_006c0c08;
    do {
      *(undefined **)(puVar11 + 4) = puVar15;
      iVar10 = 1;
      puVar8 = &DAT_00444818 + iVar16;
      *(undefined4 *)(puVar11 + 0xc) = 8;
      puVar9 = &DAT_004447a8 + iVar16;
      iVar16 = iVar16 + 0x10;
      puVar15 = puVar15 + 0x20;
      FUN_0009f8a8(puVar11,3,7,puVar9,1,1,puVar8,1,1,0,0,0,4);
      puVar11 = puVar11 + 0x10;
    } while (iVar16 != 0x60);
    DAT_006c0bfc = &DAT_006c150c;
    DAT_006c0c04 = iVar16;
    FUN_0009f8a8(&DAT_006c0bf8,6,0x10,&DAT_00444808,1,1,&DAT_00444878,1,1,0,0,0,4);
    pcVar5 = &DAT_006bfc68;
    do {
      uVar13 = iVar10 - 1;
      uVar3 = 0;
      pcVar4 = pcVar5;
      do {
        iVar16 = LZCOUNT(uVar3 << 1 | 1);
        iVar2 = iVar16 + -0x17;
        cVar1 = (char)iVar2;
        if ((int)(iVar16 + -0x16 + uVar13) < 9) {
          pcVar4[1] = cVar1 + (char)iVar10;
          iVar16 = (uVar3 >> ((0x1f - LZCOUNT(uVar3 | 1)) - uVar13 & 0xff)) +
                   ((iVar2 << (uVar13 & 0xff)) - (1 << (uVar13 & 0xff)));
          *pcVar4 = ((byte)iVar16 & 1) +
                    ((byte)(iVar16 * -0x80000000 >> 0x1f) ^ (byte)(iVar16 + 2 >> 1));
        }
        else {
          if (iVar2 == 8) {
            *pcVar4 = 'l';
            cVar6 = '\b';
          }
          else {
            cVar6 = cVar1 + '\x01';
            *pcVar4 = cVar1 + 'd';
          }
          pcVar4[1] = cVar6;
        }
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 2;
      } while (uVar3 != 0x100);
      iVar10 = iVar10 + 1;
      pcVar5 = pcVar5 + 0x200;
    } while (iVar10 != 8);
  }
  return;
}
