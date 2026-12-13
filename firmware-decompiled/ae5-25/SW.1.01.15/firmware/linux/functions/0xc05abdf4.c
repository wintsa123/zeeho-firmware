// 功能：解析 cmdline_partitions。
// 名称：parse_cmdline_partitions
// 地址：0xc05abdf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint parse_cmdline_partitions(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *__s2;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  bool bVar13;
  int **ppiVar14;
  uint uStack_50;
  uint uStack_4c;
  char *pcStack_34;
  int *piStack_30;
  int aiStack_2c [2];

  __s2 = *(char **)(param_1 + 0x38);
  if (_DAT_c0849c3c == 0) {
    _DAT_c0849c3c = 1;
    pcStack_34 = _DAT_c0849c38;
    if (_DAT_c0849c38 != (char *)0x0) {
      do {
        pcVar7 = pcStack_34;
        pcVar3 = strchr(pcStack_34,0x3a);
        ppiVar14 = &piStack_30;
        pcVar12 = pcVar3 + (0x14 - (int)pcVar7);
        if (pcVar3 == (char *)0x0) {
          printk(&DAT_c076e328,&pcStack_34,aiStack_2c,0);
          return 0xffffffea;
        }
        uVar2 = newpart(pcVar3 + 1);
        if (0xfffff000 < uVar2) {
          if (uVar2 != 0) {
            return uVar2;
          }
          goto LAB_c05abe10;
        }
        piStack_30 = (int *)((int)piStack_30 + 3U & 0xfffffffc);
        piStack_30[2] = aiStack_2c[0];
        piStack_30[3] = uVar2;
        piStack_30[1] = (int)(piStack_30 + 4);
        strlcpy(piStack_30 + 4,pcVar7,pcVar3 + (1 - (int)pcVar7),piStack_30,ppiVar14,pcVar12);
        *piStack_30 = (int)_DAT_c0849c40;
        pcVar7 = pcStack_34 + 1;
        _DAT_c0849c40 = piStack_30;
        if (*pcStack_34 == '\0') break;
        if (*pcStack_34 != ';') {
          printk(&DAT_c076e33c);
          return 0xffffffea;
        }
        pcStack_34 = pcVar7;
      } while (pcVar7 != (char *)0x0);
      goto LAB_c05abe14;
    }
  }
LAB_c05abe10:
LAB_c05abe14:
  if (_DAT_c0849c40 != (int *)0x0) {
    piVar5 = _DAT_c0849c40;
    if (__s2 == (char *)0x0) {
LAB_c05abe32:
      iVar4 = piVar5[2];
      if (iVar4 < 1) {
        iVar1 = piVar5[3];
      }
      else {
        iVar1 = piVar5[3];
        iVar10 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        do {
          iVar11 = iVar10 * 0x20;
          iVar4 = iVar1 + iVar11;
          uVar2 = *(uint *)(iVar4 + 0x10);
          uVar6 = *(uint *)(iVar4 + 0x14);
          if (*(uint *)(iVar4 + 0x14) == 0xffffffff && *(uint *)(iVar4 + 0x10) == 0xffffffff) {
            *(uint *)(iVar4 + 0x10) = uStack_50;
            *(uint *)(iVar4 + 0x14) = uStack_4c;
            iVar1 = piVar5[3];
            iVar4 = iVar1 + iVar11;
            uVar2 = uStack_50;
            uVar6 = uStack_4c;
          }
          uVar8 = *(uint *)(iVar4 + 8);
          iVar9 = *(int *)(iVar4 + 0xc);
          if (iVar9 == -1 && uVar8 == 0xffffffff) {
            uVar8 = *(uint *)(param_1 + 8);
            iVar1 = *(int *)(param_1 + 0xc);
            *(uint *)(iVar4 + 8) = uVar8 - uVar2;
            *(uint *)(iVar4 + 0xc) = (iVar1 - uVar6) - (uint)(uVar8 < uVar2);
            iVar1 = piVar5[3];
            uVar8 = *(uint *)(iVar1 + iVar11 + 8);
            iVar9 = *(int *)(iVar1 + iVar11 + 0xc);
          }
          uStack_50 = uVar2 + uVar8;
          uStack_4c = uVar6 + iVar9 + (uint)CARRY4(uVar2,uVar8);
          bVar13 = uStack_4c <= *(uint *)(param_1 + 0xc);
          if (*(uint *)(param_1 + 0xc) == uStack_4c) {
            bVar13 = uStack_50 <= *(uint *)(param_1 + 8);
          }
          if (!bVar13) {
            printk(&DAT_c076e368,piVar5[1]);
            iVar4 = piVar5[3];
            uVar8 = *(uint *)(param_1 + 8);
            iVar1 = *(int *)(param_1 + 0xc);
            *(uint *)(iVar4 + iVar11 + 8) = uVar8 - uVar2;
            *(uint *)(iVar4 + iVar11 + 0xc) = (iVar1 - uVar6) - (uint)(uVar8 < uVar2);
            iVar1 = piVar5[3];
            uVar8 = *(uint *)(iVar1 + iVar11 + 8);
            iVar9 = *(int *)(iVar1 + iVar11 + 0xc);
            uStack_50 = uVar2 + uVar8;
            uStack_4c = uVar6 + iVar9 + (uint)CARRY4(uVar2,uVar8);
          }
          if (uVar8 == 0 && iVar9 == 0) {
            printk(&DAT_c076e3a0,piVar5[1]);
            iVar4 = piVar5[2];
            piVar5[2] = iVar4 + -1;
            iVar4 = (iVar4 + -1) - iVar10;
            iVar10 = iVar10 + -1;
            memmove((void *)(piVar5[3] + iVar11),(void *)(iVar11 + 0x20 + piVar5[3]),iVar4 * 0x20);
            iVar1 = piVar5[3];
          }
          iVar4 = piVar5[2];
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar4);
      }
      iVar4 = kmemdup(iVar1,iVar4 << 5,0x24000c0);
      *param_2 = iVar4;
      if (iVar4 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        uVar2 = piVar5[2];
      }
      return uVar2;
    }
    do {
      iVar4 = strcmp((char *)piVar5[1],__s2);
      if (iVar4 == 0) goto LAB_c05abe32;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return 0;
}
