// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000cbb08、FUN_000cb8d0、FUN_000cb964、FUN_003409a8、memcpy，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cbbac
// 地址：0xcbbac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000cbbac(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;

  pcVar12 = *(char **)(param_4 + 0x18);
  iVar15 = *(int *)(param_4 + 0x1c);
  piVar11 = *(int **)(param_1 + 0x3c);
  iVar4 = iVar15 + -4;
  uVar17 = (uint)*(ushort *)(pcVar12 + 1);
  pbVar2 = (byte *)(pcVar12 + 4);
  cVar1 = pcVar12[3];
  if (*pcVar12 == '\0') {
    if (iVar4 < (int)(uVar17 * 3) || 0x100 < uVar17) {
      return -0x41444e49;
    }
    puVar13 = (uint *)(piVar11 + 2);
    puVar16 = puVar13 + uVar17;
    pbVar8 = pbVar2;
    if (uVar17 != 0) {
      do {
        puVar13 = puVar13 + 1;
        *puVar13 = (uint)pbVar8[1] << 8 | (uint)pbVar8[2] << 0x10 | (uint)*pbVar8 | 0xff000000;
        pbVar8 = pbVar8 + 3;
      } while (puVar16 != puVar13);
      iVar4 = iVar4 + uVar17 * -3;
      pbVar2 = pbVar2 + uVar17 * 3;
    }
  }
  else {
    if (iVar4 < (int)(uVar17 * 4)) {
      return -0x41444e49;
    }
    if (uVar17 != 0) {
      pcVar6 = pcVar12 + 8;
      do {
        pcVar7 = pcVar6 + 4;
        piVar11[(byte)pcVar6[-4] + 3] =
             (uint)(byte)pcVar6[-2] << 8 | (uint)(byte)pcVar6[-1] << 0x10 | (uint)(byte)pcVar6[-3] |
             0xff000000;
        pcVar6 = pcVar7;
      } while (pcVar12 + 8 + uVar17 * 4 != pcVar7);
      pbVar2 = pbVar2 + uVar17 * 4;
      iVar4 = iVar4 + uVar17 * -4;
    }
  }
  switch(cVar1) {
  case '\t':
    FUN_000cbb08(pbVar2,iVar4,piVar11[0x103],piVar11[2]);
    break;
  case '\"':
    FUN_000cbb08(pbVar2,iVar4,piVar11[0x103],piVar11[2]);
    iVar4 = piVar11[2];
    pcVar12 = (char *)piVar11[0x104];
    if (iVar4 != 0) {
      pcVar6 = (char *)piVar11[0x103];
      pcVar7 = pcVar12;
      do {
        pcVar10 = pcVar7 + 1;
        *pcVar6 = *pcVar7 + *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar10;
      } while (pcVar10 != pcVar12 + iVar4);
    }
    break;
  case '#':
    uVar3 = FUN_000cb8d0(pbVar2,iVar4,piVar11[0x105],piVar11[2]);
    FUN_000cbb08(piVar11[0x105],uVar3,piVar11[0x103],piVar11[2]);
    break;
  case '$':
    uVar3 = FUN_000cb8d0(pbVar2,iVar4,piVar11[0x105],piVar11[2]);
    FUN_000cbb08(piVar11[0x105],uVar3,piVar11[0x103],piVar11[2]);
    iVar4 = piVar11[2];
    pcVar12 = (char *)piVar11[0x103];
    if (iVar4 != 0) {
      pcVar6 = (char *)piVar11[0x104];
      pcVar7 = pcVar12;
      do {
        pcVar10 = pcVar7 + 1;
        *pcVar7 = *pcVar6 + *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar10;
      } while (pcVar12 + iVar4 != pcVar10);
    }
    break;
  case '%':
    FUN_000cb8d0(pbVar2,iVar4,piVar11[0x103],piVar11[2]);
    break;
  case '&':
    iVar4 = FUN_000cb964(pbVar2,iVar4,piVar11[0x103],piVar11[2]);
    if (iVar4 < 0) {
      return iVar4;
    }
    break;
  case '\'':
    iVar4 = FUN_000cb964(pbVar2,iVar4,piVar11[0x103],piVar11[2]);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = piVar11[2];
    pcVar12 = (char *)piVar11[0x104];
    if (iVar4 != 0) {
      pcVar6 = (char *)piVar11[0x103];
      pcVar7 = pcVar12;
      do {
        pcVar10 = pcVar7 + 1;
        *pcVar6 = *pcVar7 + *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar10;
      } while (pcVar10 != pcVar12 + iVar4);
    }
  }
  iVar4 = FUN_003409a8(param_1,piVar11[1]);
  if (-1 < iVar4) {
    memcpy(*(void **)(piVar11[1] + 4),piVar11 + 3,0x400);
    iVar9 = *piVar11;
    piVar5 = (int *)piVar11[1];
    iVar4 = *(int *)(iVar9 + 0x7c);
    piVar5[0x4c] = 1;
    if (0 < iVar4) {
      iVar14 = 0;
      do {
        memcpy((void *)(piVar5[8] * ((iVar4 + -1) - iVar14) + *piVar5),
               (void *)(iVar14 * *(size_t *)(iVar9 + 0x78) + piVar11[0x103]),
               *(size_t *)(iVar9 + 0x78));
        iVar9 = *piVar11;
        iVar14 = iVar14 + 1;
        piVar5 = (int *)piVar11[1];
        iVar4 = *(int *)(iVar9 + 0x7c);
      } while (iVar14 < iVar4);
    }
    iVar4 = piVar11[0x103];
    piVar11[0x103] = piVar11[0x104];
    piVar11[0x104] = iVar4;
    iVar4 = av_frame_ref(param_2);
    if (-1 < iVar4) {
      *param_3 = 1;
      iVar4 = iVar15;
    }
  }
  return iVar4;
}
