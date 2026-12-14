// 功能：处理 KDGKBSENT/KDSKBSENT 字符串键表：按需分配缓冲，拷贝用户字符串并处理 0x1b[[A 等转义形式，读取或修改 VC 键串，最后回写用户空间。
// 名称：vt_do_kdgkb_ioctl
// 地址：0xc055e028
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vt_do_kdgkb_ioctl(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t sVar6;
  void *__dest;
  byte *pbVar7;
  char cVar8;
  int *piVar10;
  int *piVar9;
  uint uVar11;
  int extraout_r3;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  byte in_Q;
  uint in_cpsr;
  char *pcStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  char *pcStack_50;
  undefined4 *puStack_4c;
  char *pcStack_48;
  byte *pbStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  int *piStack_2c;

  iVar2 = capable(0x1a);
  if (iVar2 == 0) {
    param_3 = 0;
  }
  pbVar3 = (byte *)kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
  if (pbVar3 == (byte *)0x0) {
LAB_c055e38c:
    uVar12 = 0xfffffff4;
    goto LAB_c055e0b4;
  }
  iVar2 = 0x201;
  uVar11 = *(uint *)(((uint)&pcStack_60 & 0xffffe000) + 8);
  if (param_2 < 0xfffffdff && param_2 + 0x201 <= uVar11) {
    uVar11 = 0;
  }
  if (uVar11 == 0) {
    iVar4 = arm_copy_from_user(pbVar3,param_2,0x201);
    pbVar7 = pbVar3 + (0x201 - iVar4);
    if (iVar4 != 0) goto LAB_c055e230;
    uStack_54 = (uint)*pbVar3;
    pbVar3[0x200] = 0;
    if (param_1 != 0x4b48) {
      if (param_1 != 0x4b49) {
LAB_c055e0b2:
        uVar12 = 0;
        goto LAB_c055e0b4;
      }
      uVar12 = 0xffffffff;
      if (param_3 == 0) goto LAB_c055e0b4;
      puStack_4c = &DAT_c081f4e8;
      puStack_38 = &DAT_c081f4e8 + uStack_54;
      bVar20 = 0xfffffffe < uStack_54;
      bVar21 = SCARRY4(uStack_54,1);
      iVar4 = uStack_54 + 1;
      puStack_3c = &DAT_c081f8ec;
      piStack_40 = (int *)&DAT_c0848e64;
      bVar19 = false;
      bVar18 = false;
      uStack_34 = 0x24000c0;
      pbStack_44 = pbVar3 + 1;
      piStack_2c = &DAT_c081f8e8;
      __dest = (void *)0x0;
      iStack_58 = 0;
      pbStack_30 = pbVar3;
LAB_c055e11a:
      iStack_5c = (uint)(byte)(bVar18 << 4 | bVar19 << 3 | bVar20 << 2 | bVar21 << 1 | in_Q) << 0x1b
      ;
      disableIRQinterrupts();
      if (iVar4 == 0x100) {
        iVar2 = iVar4;
      }
      iVar13 = *piStack_40;
      pcStack_60 = (char *)puStack_4c[uStack_54];
      pcStack_48 = (char *)*puStack_3c;
      iVar16 = DAT_c081f8e8 - iVar13;
      pcStack_50 = pcStack_48 + iVar16;
      if (iVar4 == 0x100) {
        pcVar15 = pcStack_50;
      }
      else {
        puVar5 = puStack_38;
        iVar2 = iVar4;
        do {
          puVar5 = puVar5 + 1;
          pcVar15 = (char *)*puVar5;
          if ((char *)*puVar5 != (char *)0x0) goto LAB_c055e168;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0x100);
        pcVar15 = pcStack_50;
      }
LAB_c055e168:
      iVar17 = 1;
      uVar11 = in_cpsr;
      if (pcStack_60 != (char *)0x0) {
        sVar6 = strlen(pcStack_60);
        iVar17 = -sVar6;
        uVar11 = in_cpsr;
      }
      sVar6 = strlen((char *)pbStack_44);
      pbVar3 = pbStack_30;
      pcVar1 = pcStack_60;
      iVar17 = iVar17 + sVar6;
      if (iVar17 <= iVar13) {
        if (iVar2 != 0x100) {
          memmove(pcVar15 + iVar17,pcVar15,(int)pcStack_50 - (int)pcVar15);
          piVar9 = puStack_4c + iVar2;
          do {
            piVar14 = piVar9 + 1;
            if (*piVar9 != 0) {
              *piVar9 = *piVar9 + iVar17;
            }
            piVar9 = piVar14;
          } while (piVar14 != &DAT_c081f8e8);
          iVar13 = *piStack_40;
        }
        if (pcVar1 == (char *)0x0) {
          puStack_4c[uStack_54] = pcVar15;
        }
        else {
          pcVar15 = (char *)puStack_4c[uStack_54];
        }
        *piStack_40 = iVar13 - iVar17;
LAB_c055e268:
        strcpy(pcVar15,(char *)pbStack_44);
        goto LAB_c055e0b2;
      }
      iVar16 = iVar16 + iVar17;
      iVar13 = 0x100;
      if (0x100 < iVar16) {
        do {
          iVar13 = iVar13 * 2;
        } while (iVar13 < iVar16);
      }
      if (iStack_58 == iVar13) {
        if (pcStack_60 == (char *)0x0) {
          puStack_4c[uStack_54] = pcVar15;
        }
        if (pcStack_48 < pcVar15) {
          memmove(__dest,pcStack_48,(int)pcVar15 - (int)pcStack_48);
          pcStack_48 = (char *)*puStack_3c;
        }
        piVar14 = puStack_4c + iVar2;
        puStack_4c = &DAT_c081f4e8;
        piVar9 = &DAT_c081f4e8;
        do {
          piVar10 = piVar9 + 1;
          if (*piVar9 != 0) {
            *piVar9 = (*piVar9 - (int)pcStack_48) + (int)__dest;
          }
          piVar9 = piVar10;
        } while (piVar14 != piVar10);
        if (pcVar15 < pcStack_50) {
          memmove(pcVar15 + (iVar17 - (int)pcStack_48) + (int)__dest,pcVar15,
                  (int)pcStack_50 - (int)pcVar15);
          if (iVar2 == 0x100) {
            pcStack_48 = (char *)*puStack_3c;
          }
          else {
            pcStack_48 = (char *)*puStack_3c;
            piVar9 = puStack_4c + iVar2;
            do {
              piVar14 = piVar9 + 1;
              if (*piVar9 != 0) {
                *piVar9 = (*piVar9 - (int)pcStack_48) + iVar17 + (int)__dest;
              }
              piVar9 = piVar14;
            } while (piVar14 != &DAT_c081f8e8);
          }
        }
        if (pcStack_48 != "\x1b[[A") {
          kfree();
        }
        pcVar15 = (char *)puStack_4c[uStack_54];
        iVar4 = *piStack_40;
        *puStack_3c = __dest;
        iVar2 = *piStack_2c;
        *piStack_2c = iVar13;
        *piStack_40 = (iVar13 + (iVar4 - iVar2)) - iVar17;
        goto LAB_c055e268;
      }
      in_cpsr = uVar11 & 0xffffff00;
      in_Q = (uVar11 >> 0x1b & 1) != 0;
      kfree(__dest);
      __dest = (void *)__kmalloc(iVar13,uStack_34);
      bVar18 = (int)__dest < 0;
      bVar19 = __dest == (void *)0x0;
      bVar20 = true;
      bVar21 = false;
      if (!bVar19) goto code_r0xc055e1b4;
      pbVar3 = pbStack_30;
      goto LAB_c055e38c;
    }
    iVar2 = param_2 + 1;
    pcVar15 = (char *)(&DAT_c081f4e8)[uStack_54];
    if ((pcVar15 != (char *)0x0) && (cVar8 = *pcVar15, cVar8 != '\0')) {
      do {
        iVar2 = __put_user_1(iVar2,*(int *)(((uint)&pcStack_60 & 0xffffe000) + 8) + -1,cVar8,
                             iVar2 + 1);
        if (iVar2 != 0) goto LAB_c055e236;
        pcVar15 = pcVar15 + 1;
        cVar8 = *pcVar15;
        iVar2 = extraout_r3;
      } while (extraout_r3 != param_2 + 0x200 && cVar8 != '\0');
    }
    iVar2 = __put_user_1(iVar2,*(int *)(((uint)&pcStack_60 & 0xffffe000) + 8) + -1,0);
    if (iVar2 == 0) {
      kfree(pbVar3);
      if (pcVar15 == (char *)0x0) {
        return 0;
      }
      if (*pcVar15 == '\0') {
        return 0;
      }
      return 0xffffffb5;
    }
  }
  else {
    iVar4 = 0x201;
    pbVar7 = pbVar3;
LAB_c055e230:
    __memzero(pbVar7,iVar4);
  }
LAB_c055e236:
  uVar12 = 0xfffffff2;
LAB_c055e0b4:
  kfree(pbVar3);
  return uVar12;
code_r0xc055e1b4:
  iStack_58 = iVar13;
  goto LAB_c055e11a;
}
