// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、memcpy、av_init_packet、FUN_00249c88、av_free，使用字符串 "\r\t \v \b\r\v \v\x0e\x0e\r\x0f\x13 \x15\x13\…"，并访问全局量 DAT_00521154，根据条件分支处理。
// 名称：FUN_00324e50
// 地址：0x324e50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00324e50(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined1 auStack_78 [24];
  undefined1 *local_60;
  int iStack_5c;

  iVar7 = *(int *)(param_4 + 0x18);
  iVar12 = *(int *)(param_4 + 0x1c);
  if (((*(int *)(param_1 + 0x78) == 0) || (*(int *)(param_1 + 0x7c) == 0)) ||
     (puVar2 = (undefined1 *)av_mallocz(iVar12 + 0x400), puVar2 == (undefined1 *)0x0)) {
    return -1;
  }
  *puVar2 = 0xff;
  puVar2[1] = 0xd8;
  memcpy(puVar2 + 2,&DAT_00521154,0x86);
  puVar15 = (undefined4 *)(puVar2 + 7);
  pcVar9 =
  "\r\t\n\v\n\b\r\v\n\v\x0e\x0e\r\x0f\x13 \x15\x13\x12\x12\x13\'\x1c\x1e\x17 .)10.)-,3:J>36F7,-@WAFLNRSR2>ZaZP`JQRO"
  ;
  do {
    uVar4 = *(undefined4 *)(pcVar9 + 4);
    uVar8 = *(undefined4 *)(pcVar9 + 8);
    uVar10 = *(undefined4 *)(pcVar9 + 0xc);
    bVar16 = pcVar9 != "LNRSR2>ZaZP`JQRO";
    *puVar15 = *(undefined4 *)pcVar9;
    puVar15[1] = uVar4;
    puVar15[2] = uVar8;
    puVar15[3] = uVar10;
    puVar15 = puVar15 + 4;
    pcVar9 = pcVar9 + 0x10;
  } while (bVar16);
  puVar15 = (undefined4 *)(puVar2 + 0x48);
  pcVar9 =
  "\x0e\x0e\x0e\x13\x11\x13&\x15\x15&O5-5OOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO";
  do {
    uVar4 = *(undefined4 *)(pcVar9 + 4);
    uVar8 = *(undefined4 *)(pcVar9 + 8);
    uVar10 = *(undefined4 *)(pcVar9 + 0xc);
    bVar16 = pcVar9 != "OOOOOOOOOOOOOOOO";
    *puVar15 = *(undefined4 *)pcVar9;
    puVar15[1] = uVar4;
    puVar15[2] = uVar8;
    puVar15[3] = uVar10;
    puVar15 = puVar15 + 4;
    pcVar9 = pcVar9 + 0x10;
  } while (bVar16);
  memcpy(puVar2 + 0x88,&DAT_005211dc,0x1a4);
  uVar13 = *(uint *)(param_1 + 0x84);
  uVar14 = *(uint *)(param_1 + 0x80);
  *(undefined4 *)(puVar2 + 0x230) = 0x1f00008;
  *(undefined4 *)(puVar2 + 0x234) = 0x22010340;
  *(undefined4 *)(puVar2 + 0x22c) = 0x1100c0ff;
  *(undefined4 *)(puVar2 + 0x238) = 0x1110200;
  *(undefined2 *)(puVar2 + 0x23c) = 0x1103;
  iVar11 = *(int *)(param_1 + 0x30);
  puVar2[0x23e] = 1;
  *(undefined2 *)(puVar2 + 0x24b) = 0x3f;
  *(undefined4 *)(puVar2 + 0x23f) = 0xc00daff;
  *(undefined4 *)(puVar2 + 0x243) = 0x2000103;
  *(undefined4 *)(puVar2 + 0x247) = 0x110311;
  *(ushort *)(puVar2 + 0x231) = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
  *(ushort *)(puVar2 + 0x233) = (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
  if (iVar11 == 0x6c) {
    if ((4 < iVar12) && (0x24c < iVar12 + 0x3fd)) {
      puVar3 = puVar2 + 0x24c;
      puVar6 = (undefined1 *)(iVar7 + 1);
      iVar11 = 0x24d;
      do {
        iVar7 = iVar11;
        puVar6 = puVar6 + 1;
        iVar11 = iVar7 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar6;
        if (iVar11 == iVar12 + 0x249) {
          iVar5 = iVar12 + 0x24a;
          iVar7 = iVar12 + 0x24b;
          iVar11 = iVar12 + 0x249;
          goto LAB_00324fac;
        }
      } while (iVar11 <= iVar12 + 0x3fd);
      iVar5 = iVar7 + 2;
      iVar7 = iVar7 + 3;
      goto LAB_00324fac;
    }
  }
  else if (0xe < iVar12) {
    pcVar9 = (char *)(iVar7 + 0xd);
    iVar11 = 0x24d;
    do {
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
      puVar2[iVar11] = cVar1;
      iVar5 = iVar11 + 1;
      if (cVar1 == -1) {
        puVar2[iVar11 + 1] = 0;
        iVar5 = iVar11 + 2;
      }
      iVar11 = iVar5;
    } while (((char *)(iVar7 + iVar12 + -1) != pcVar9) && (iVar11 <= iVar12 + 0x3fc));
    iVar5 = iVar11 + 1;
    iVar7 = iVar11 + 2;
    goto LAB_00324fac;
  }
  iVar7 = 0x24f;
  iVar5 = 0x24e;
  iVar11 = 0x24d;
LAB_00324fac:
  puVar2[iVar11] = 0xff;
  puVar2[iVar5] = 0xd9;
  av_init_packet(auStack_78);
  local_60 = puVar2;
  iStack_5c = iVar7;
  iVar7 = FUN_00249c88(param_1,param_2,param_3,auStack_78);
  av_free(puVar2);
  if (-1 < iVar7) {
    iVar7 = *(int *)(param_4 + 0x1c);
  }
  return iVar7;
}
