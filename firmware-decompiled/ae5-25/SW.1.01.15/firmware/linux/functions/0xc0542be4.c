// 功能：初始化 Boyer-Moore 算法：校验 flags 与模式索引范围，__kmalloc 分配 0x418 大小结构并 mmiocpy 复制模式，构建坏字符与好后缀移位表，失败返回错误码。
// 名称：bm_init
// 地址：0xc0542be4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bm_init(void *param_1,size_t param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;

  uVar2 = __kmalloc(param_2 * 5 + 0x418,param_3 | 0x8000);
  if (uVar2 == 0) {
    return 0xfffffff4;
  }
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  *(uint *)(uVar2 + 4) = param_4;
  puVar9 = (uint *)(uVar2 + 0x418);
  *(size_t *)(uVar2 + 0x14) = param_2;
  puVar10 = puVar9 + param_2;
  *(uint **)(uVar2 + 0x10) = puVar10;
  if ((param_4 & 2) == 0) {
    mmiocpy(puVar10,param_1,param_2);
  }
  else {
    uVar19 = 0;
    if (param_2 == 0) goto LAB_c0542c6a;
    pbVar14 = (byte *)((int)param_1 + -1);
    pbVar4 = pbVar14 + param_2;
    while( true ) {
      pbVar6 = pbVar14 + (1 - (int)param_1);
      pbVar14 = pbVar14 + 1;
      bVar8 = *pbVar14;
      if ((int)((uint)(byte)(&DAT_c06e3e60)[bVar8] << 0x1e) < 0) {
        bVar8 = bVar8 - 0x20;
      }
      *(byte *)((int)puVar10 + (int)pbVar6) = bVar8;
      if (pbVar4 == pbVar14) break;
      puVar10 = *(uint **)(uVar2 + 0x10);
    }
  }
  uVar19 = *(uint *)(uVar2 + 0x14);
LAB_c0542c6a:
  puVar10 = (uint *)(uVar2 + 0x14);
  do {
    puVar10 = puVar10 + 1;
    *puVar10 = uVar19;
  } while ((uint *)(uVar2 + 0x414) != puVar10);
  iVar17 = uVar19 - 1;
  if (iVar17 == 0) {
    *(undefined4 *)(uVar2 + 0x418) = 1;
  }
  else {
    iVar15 = *(int *)(uVar2 + 0x10);
    pbVar14 = (byte *)(iVar15 + -1);
    do {
      pbVar4 = pbVar14 + 1;
      pbVar14 = pbVar14 + 1;
      iVar11 = ~(uint)pbVar14 + iVar15 + uVar19;
      *(int *)(uVar2 + (uint)*pbVar4 * 4 + 0x18) = iVar11;
      if ((param_4 & 2) != 0) {
        uVar5 = (uint)*pbVar14;
        if (((&DAT_c06e3e60)[uVar5] & 1) != 0) {
          uVar5 = uVar5 + 0x20 & 0xff;
        }
        *(int *)(uVar2 + uVar5 * 4 + 0x18) = iVar11;
      }
    } while (pbVar14 != (byte *)(iVar15 + -2 + uVar19));
    uVar5 = 1;
    *(undefined4 *)(uVar2 + 0x418) = 1;
    if (1 < uVar19) {
      puVar10 = puVar9;
      do {
        uVar5 = uVar5 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar19;
      } while (uVar19 != uVar5);
    }
    if (0 < iVar17) {
      iVar15 = 0;
      iVar11 = 1;
      do {
        iVar12 = iVar17 + -1;
        if (iVar15 <= iVar12) {
          iVar7 = iVar17 + -2;
          iVar3 = *(int *)(uVar2 + 0x10);
          iVar13 = iVar12;
          do {
            pcVar18 = (char *)(iVar11 + iVar3 + iVar13);
            pcVar16 = (char *)(iVar11 + iVar17) + iVar3;
            do {
              pcVar18 = pcVar18 + -1;
              pcVar1 = pcVar16 + -1;
              if (*pcVar1 != *pcVar18) goto LAB_c0542d40;
              if ((int)(pcVar16 + iVar7 + ((-2 - iVar3) - iVar12)) < 0) goto LAB_c0542d6a;
              pcVar16 = pcVar1;
            } while (pcVar1 + (iVar11 - iVar3) != (char *)(iVar11 + iVar17));
            if (*(char *)(iVar3 + iVar12) != *(char *)(iVar3 + iVar7)) {
LAB_c0542d6a:
              puVar9[iVar11] = (uVar19 - iVar11) - iVar13;
              break;
            }
LAB_c0542d40:
            iVar13 = iVar13 + -1;
            iVar7 = iVar7 + -1;
          } while (iVar15 <= iVar13);
        }
        iVar11 = iVar11 + 1;
        iVar15 = iVar15 + -1;
        iVar17 = iVar12;
      } while (iVar12 != 0);
    }
  }
  return uVar2;
}
