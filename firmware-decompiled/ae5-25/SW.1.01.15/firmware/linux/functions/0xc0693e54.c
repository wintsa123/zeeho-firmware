// 功能：处理新增 SA 请求：解析并校验用户状态参数、查找算法、复制密钥并调用 xfrm_state_add/update。
// 名称：xfrm_add_sa
// 地址：0xc0693e54
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_add_sa(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *__dest;
  void *__dest_00;
  int iVar5;
  byte bVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  size_t sVar15;
  undefined4 uVar16;
  int *piVar17;
  size_t __n;
  undefined4 uVar18;
  bool bVar19;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;

  if ((*(ushort *)(param_2 + 0xe4) & 0xfff7) != 2) {
    return -0x16;
  }
  sVar1 = *(short *)(param_2 + 0x38);
  if (sVar1 == 2) {
    if (0x20 < *(byte *)(param_2 + 0x3a)) {
      return -0x16;
    }
    if (0x20 < *(byte *)(param_2 + 0x3b)) {
      return -0x16;
    }
  }
  else if (sVar1 == 10) {
    if (0x80 < *(byte *)(param_2 + 0x3a)) {
      return -0x16;
    }
    if (0x80 < *(byte *)(param_2 + 0x3b)) {
      return -0x16;
    }
  }
  else if (sVar1 != 0) {
    return -0x16;
  }
  bVar6 = *(byte *)(param_2 + 0x5c);
  if (bVar6 < 0x3d) {
    if (bVar6 < 0x2b) {
      return -0x16;
    }
    switch(bVar6) {
    case 0x2b:
    case 0x3c:
      if (*(int *)(param_3 + 0xc) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 4) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x50) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x48) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 8) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x10) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x20) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x58) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x38) == 0) {
        return -0x16;
      }
      goto LAB_c0693fe4;
    default:
      return -0x16;
    case 0x32:
      if (*(int *)(param_3 + 0xc) != 0) {
        return -0x16;
      }
      if (((*(int *)(param_3 + 4) != 0) || (*(int *)(param_3 + 0x50) != 0)) ||
         (*(int *)(param_3 + 8) != 0)) {
        if (*(int *)(param_3 + 0x48) != 0) {
          return -0x16;
        }
        if ((*(int *)(param_3 + 0x58) != 0) && (*(char *)(param_2 + 0xe6) != '\x01')) {
          return -0x16;
        }
        goto LAB_c0693f60;
      }
      puVar8 = *(ushort **)(param_3 + 0x48);
      if (puVar8 == (ushort *)0x0) {
        return -0x16;
      }
      if ((*(int *)(param_3 + 0x58) != 0) && (*(char *)(param_2 + 0xe6) != '\x01')) {
        return -0x16;
      }
      puVar7 = (ushort *)0x0;
      if (puVar8 != (ushort *)0x0) {
        if ((int)(*puVar8 - 4) < (int)((*(int *)(puVar8 + 0x22) + 7U >> 3) + 0x48)) {
          return -0x16;
        }
        *(undefined1 *)((int)puVar8 + 0x43) = 0;
        goto LAB_c0693f60;
      }
      break;
    case 0x33:
      if ((*(int *)(param_3 + 4) == 0) && (*(int *)(param_3 + 0x50) == 0)) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x48) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 8) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0xc) != 0) {
        return -0x16;
      }
      if (*(int *)(param_3 + 0x58) != 0) {
        return -0x16;
      }
LAB_c0693f60:
      puVar7 = *(ushort **)(param_3 + 0x50);
    }
    if (puVar7 != (ushort *)0x0) {
      if ((int)(*puVar7 - 4) < (int)((*(int *)(puVar7 + 0x22) + 7U >> 3) + 0x48)) {
        return -0x16;
      }
      *(undefined1 *)((int)puVar7 + 0x43) = 0;
    }
    puVar8 = *(ushort **)(param_3 + 4);
    if (puVar8 != (ushort *)0x0) {
      if ((int)(*puVar8 - 4) < (int)((*(int *)(puVar8 + 0x22) + 7U >> 3) + 0x44)) {
        return -0x16;
      }
      *(undefined1 *)((int)puVar8 + 0x43) = 0;
    }
  }
  else {
    if (bVar6 != 0x6c) {
      return -0x16;
    }
    if (*(int *)(param_3 + 0xc) == 0) {
      return -0x16;
    }
    if (*(int *)(param_3 + 0x48) != 0) {
      return -0x16;
    }
    if (*(int *)(param_3 + 4) != 0) {
      return -0x16;
    }
    if (*(int *)(param_3 + 0x50) != 0) {
      return -0x16;
    }
    if (*(int *)(param_3 + 8) != 0) {
      return -0x16;
    }
    if (*(int *)(param_3 + 0x58) != 0) {
      return -0x16;
    }
    uVar10 = *(uint *)(param_2 + 0x58);
    if (0xffff < (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18)) {
      return -0x16;
    }
  }
LAB_c0693fe4:
  puVar8 = *(ushort **)(param_3 + 8);
  if (puVar8 != (ushort *)0x0) {
    if ((int)(*puVar8 - 4) < (int)((*(int *)(puVar8 + 0x22) + 7U >> 3) + 0x44)) {
      return -0x16;
    }
    *(undefined1 *)((int)puVar8 + 0x43) = 0;
  }
  puVar8 = *(ushort **)(param_3 + 0xc);
  if (puVar8 != (ushort *)0x0) {
    if ((int)(*puVar8 - 4) < (int)((*(int *)(puVar8 + 0x22) + 7U >> 3) + 0x44)) {
      return -0x16;
    }
    *(undefined1 *)((int)puVar8 + 0x43) = 0;
  }
  iVar11 = *(int *)(param_3 + 0x20);
  if ((iVar11 != 0) && ((uint)*(ushort *)(iVar11 + 4) != *(ushort *)(iVar11 + 10) + 8)) {
    return -0x16;
  }
  puVar8 = *(ushort **)(param_3 + 0x5c);
  if (puVar8 == (ushort *)0x0) {
    if (*(char *)(param_2 + 0xe8) < '\0') {
      return -0x16;
    }
  }
  else {
    if (0x80 < *(uint *)(puVar8 + 2)) {
      return -0x16;
    }
    uVar10 = (uint)*puVar8;
    iVar5 = uVar10 - 4;
    iVar12 = (*(uint *)(puVar8 + 2) + 6) * 4;
    bVar19 = SBORROW4(uVar10,0x1c);
    iVar11 = uVar10 - 0x1c;
    if (uVar10 != 0x1c) {
      bVar19 = SBORROW4(iVar12,iVar5);
      iVar11 = iVar12 - iVar5;
    }
    if ((uVar10 != 0x1c && iVar12 != iVar5) && iVar11 < 0 == bVar19) {
      return -0x16;
    }
    if (1 < *(byte *)(param_2 + 0x5c) - 0x32) {
      return -0x16;
    }
    if (*(char *)(param_2 + 0xe7) != '\0') {
      return -0x16;
    }
  }
  if ((2 < *(byte *)(param_2 + 0xe6)) && (*(byte *)(param_2 + 0xe6) != 4)) {
    return -0x16;
  }
  iVar11 = xfrm_state_alloc(&DAT_c082e2c8);
  if (iVar11 == 0) {
    return -0xc;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x4c);
  uVar16 = *(undefined4 *)(param_2 + 0x50);
  uVar18 = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(iVar11 + 0x20) = uVar2;
  *(undefined4 *)(iVar11 + 0x24) = uVar16;
  *(undefined4 *)(iVar11 + 0x28) = uVar18;
  uVar2 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(iVar11 + 0x30) = uVar2;
  puVar3 = (undefined4 *)(iVar11 + 0x34);
  puVar14 = (undefined4 *)(param_2 + 0x10);
  do {
    puVar13 = puVar14;
    puVar9 = puVar3;
    puVar14 = puVar13 + 4;
    uVar18 = puVar13[1];
    uVar2 = puVar13[2];
    uVar16 = puVar13[3];
    *puVar9 = *puVar13;
    puVar9[1] = uVar18;
    puVar9[2] = uVar2;
    puVar9[3] = uVar16;
    puVar3 = puVar9 + 4;
  } while (puVar14 != (undefined4 *)(param_2 + 0x40));
  uVar2 = puVar13[5];
  puVar9[4] = *puVar14;
  puVar9[5] = uVar2;
  puVar3 = (undefined4 *)(param_2 + 0x70);
  puVar14 = (undefined4 *)(iVar11 + 0xb8);
  do {
    puVar9 = puVar3 + 4;
    uVar18 = puVar3[1];
    uVar2 = puVar3[2];
    uVar16 = puVar3[3];
    *puVar14 = *puVar3;
    puVar14[1] = uVar18;
    puVar14[2] = uVar2;
    puVar14[3] = uVar16;
    puVar3 = puVar9;
    puVar14 = puVar14 + 4;
  } while (puVar9 != (undefined4 *)(param_2 + 0xb0));
  *(undefined1 *)(iVar11 + 0x94) = *(undefined1 *)(param_2 + 0xe6);
  bVar6 = *(byte *)(param_2 + 0xe7);
  if (0x1f < bVar6) {
    bVar6 = 0x20;
  }
  *(byte *)(iVar11 + 0x95) = bVar6;
  *(undefined4 *)(iVar11 + 0x90) = *(undefined4 *)(param_2 + 0xe0);
  *(undefined2 *)(iVar11 + 0x9a) = *(undefined2 *)(param_2 + 0xe4);
  uVar2 = *(undefined4 *)(param_2 + 100);
  uVar16 = *(undefined4 *)(param_2 + 0x68);
  uVar18 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(iVar11 + 0x9c) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(iVar11 + 0xa0) = uVar2;
  *(undefined4 *)(iVar11 + 0xa4) = uVar16;
  *(undefined4 *)(iVar11 + 0xa8) = uVar18;
  bVar6 = *(byte *)(param_2 + 0xe8);
  *(byte *)(iVar11 + 0x99) = bVar6;
  if ((*(short *)(iVar11 + 0x5c) == 0) && (-1 < (int)((uint)bVar6 << 0x1a))) {
    *(undefined2 *)(iVar11 + 0x5c) = *(undefined2 *)(param_2 + 0xe4);
  }
  if (*(int *)(param_3 + 0x60) != 0) {
    *(undefined4 *)(iVar11 + 0xb4) = *(undefined4 *)(*(int *)(param_3 + 0x60) + 4);
  }
  iVar5 = *(int *)(param_3 + 0x48);
  if (iVar5 == 0) {
LAB_c06941dc:
    iVar5 = *(int *)(param_3 + 0x50);
    if (iVar5 == 0) {
LAB_c0694240:
      if ((*(char *)(iVar11 + 0x96) == '\0') && (iVar5 = *(int *)(param_3 + 4), iVar5 != 0)) {
        puVar3 = (undefined4 *)xfrm_aalg_get_byname(iVar5 + 4,1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_c06945a6;
        *(undefined1 *)(iVar11 + 0x96) = *(undefined1 *)(puVar3 + 5);
        pcVar4 = (char *)__kmalloc((*(int *)(iVar5 + 0x44) + 7U >> 3) + 0x48,0x24000c0);
        if (pcVar4 == (char *)0x0) goto LAB_c06944f6;
        strcpy(pcVar4,(char *)*puVar3);
        *(undefined4 *)(pcVar4 + 0x40) = *(undefined4 *)(iVar5 + 0x44);
        *(uint *)(pcVar4 + 0x44) = (uint)*(ushort *)(puVar3 + 3);
        mmiocpy(pcVar4 + 0x48,(void *)(iVar5 + 0x48),*(int *)(iVar5 + 0x44) + 7U >> 3);
        *(char **)(iVar11 + 0xf8) = pcVar4;
      }
      iVar5 = *(int *)(param_3 + 8);
      if (iVar5 != 0) {
        puVar3 = (undefined4 *)xfrm_ealg_get_byname(iVar5 + 4,1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_c06945a6;
        *(undefined1 *)(iVar11 + 0x97) = *(undefined1 *)(puVar3 + 5);
        pcVar4 = (char *)kmemdup(iVar5 + 4,(*(int *)(iVar5 + 0x44) + 7U >> 3) + 0x44,0x24000c0);
        if (pcVar4 == (char *)0x0) goto LAB_c06944f6;
        strcpy(pcVar4,(char *)*puVar3);
        *(char **)(iVar11 + 0xfc) = pcVar4;
        *(undefined4 *)(iVar11 + 0x108) = puVar3[3];
      }
      iVar5 = *(int *)(param_3 + 0xc);
      if (iVar5 != 0) {
        puVar3 = (undefined4 *)xfrm_calg_get_byname(iVar5 + 4,1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_c06945a6;
        *(undefined1 *)(iVar11 + 0x98) = *(undefined1 *)(puVar3 + 5);
        pcVar4 = (char *)kmemdup(iVar5 + 4,(*(int *)(iVar5 + 0x44) + 7U >> 3) + 0x44,0x24000c0);
        if (pcVar4 == (char *)0x0) goto LAB_c06944f6;
        strcpy(pcVar4,(char *)*puVar3);
        *(char **)(iVar11 + 0x100) = pcVar4;
      }
      if (*(int *)(param_3 + 0x10) == 0) {
LAB_c069436a:
        if (*(int *)(param_3 + 0x58) != 0) {
          *(undefined4 *)(iVar11 + 0x74) = *(undefined4 *)(*(int *)(param_3 + 0x58) + 4);
        }
        if (*(int *)(param_3 + 0x38) != 0) {
          iVar5 = kmemdup(*(int *)(param_3 + 0x38) + 4,0x10,0x24000c0);
          *(int *)(iVar11 + 0x110) = iVar5;
          if (iVar5 == 0) goto LAB_c06945a2;
        }
        iVar5 = *(int *)(param_3 + 0x54);
        if (iVar5 == 0) {
          *(undefined4 *)(iVar11 + 0x6c) = 0;
          *(undefined4 *)(iVar11 + 0x70) = 0;
        }
        else {
          uVar2 = *(undefined4 *)(iVar5 + 8);
          *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar5 + 4);
          *(undefined4 *)(iVar11 + 0x70) = uVar2;
        }
        iVar5 = __xfrm_init_state(iVar11,0);
        if (iVar5 == 0) {
          puVar8 = *(ushort **)(param_3 + 0x5c);
          if (puVar8 != (ushort *)0x0) {
            sVar15 = (*(int *)(puVar8 + 2) + 6) * 4;
            __n = sVar15;
            if ((int)(*puVar8 - 4) < (int)sVar15) {
              __n = 0x18;
            }
            __dest = (void *)__kmalloc(sVar15,0x24080c0);
            if (__dest == (void *)0x0) goto LAB_c06944f6;
            __dest_00 = (void *)__kmalloc(sVar15,0x24080c0);
            if (__dest_00 == (void *)0x0) {
              iVar5 = -0xc;
              kfree(__dest);
              goto LAB_c06944fa;
            }
            mmiocpy(__dest,puVar8 + 2,__n);
            mmiocpy(__dest_00,puVar8 + 2,__n);
            *(void **)(iVar11 + 0x128) = __dest;
            *(void **)(iVar11 + 0x138) = __dest_00;
          }
          *(undefined4 *)(iVar11 + 0x88) = *(undefined4 *)(param_2 + 0xdc);
          *(undefined4 *)(iVar11 + 0x148) = 0;
          *(undefined4 *)(iVar11 + 0x144) = 0;
          iVar5 = xfrm_init_replay(iVar11,0xcccccccd,0);
          if (iVar5 == 0) {
            piVar17 = (int *)(iVar11 + 0x18);
            xfrm_update_ae_params(iVar11,param_3,0);
            HintPreloadData(piVar17);
            do {
              ExclusiveAccess(piVar17);
              bVar19 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar19);
            *piVar17 = *piVar17 + 1;
            if (*(short *)(param_2 + 4) == 0x10) {
              iVar5 = xfrm_state_add(iVar11);
            }
            else {
              iVar5 = xfrm_state_update(iVar11);
            }
            if (iVar5 < 0) {
              HintPreloadData(piVar17);
              *(undefined1 *)(iVar11 + 0x84) = 5;
              do {
                ExclusiveAccess(piVar17);
                bVar19 = (bool)hasExclusiveAccess(piVar17);
              } while (!bVar19);
              *piVar17 = *piVar17 + -1;
            }
            else {
              uStack_30 = *(undefined4 *)(param_2 + 8);
              uStack_2c = *(undefined4 *)(param_2 + 0xc);
              uStack_28 = (uint)*(ushort *)(param_2 + 4);
              km_state_notify(iVar11,auStack_34);
            }
            HintPreloadData(piVar17);
            do {
              ExclusiveAccess(piVar17);
              iVar12 = *piVar17;
              bVar19 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar19);
            *piVar17 = iVar12 + -1;
            if (iVar12 + -1 != 0) {
              return iVar5;
            }
            goto LAB_c06944be;
          }
        }
      }
      else {
        iVar5 = kmemdup(*(int *)(param_3 + 0x10) + 4,0x18,0x24000c0);
        *(int *)(iVar11 + 0x10c) = iVar5;
        if (iVar5 != 0) goto LAB_c069436a;
LAB_c06945a2:
        iVar5 = 0;
      }
    }
    else {
      puVar3 = (undefined4 *)xfrm_aalg_get_byname(iVar5 + 4,1);
      if (puVar3 == (undefined4 *)0x0) goto LAB_c06945a6;
      if (*(uint *)(iVar5 + 0x48) <= (uint)*(ushort *)((int)puVar3 + 0xe)) {
        *(undefined1 *)(iVar11 + 0x96) = *(undefined1 *)(puVar3 + 5);
        pcVar4 = (char *)kmemdup(iVar5 + 4,(*(int *)(iVar5 + 0x44) + 7U >> 3) + 0x48,0x24000c0);
        if (pcVar4 == (char *)0x0) goto LAB_c06944f6;
        strcpy(pcVar4,(char *)*puVar3);
        if (*(int *)(pcVar4 + 0x44) == 0) {
          *(uint *)(pcVar4 + 0x44) = (uint)*(ushort *)(puVar3 + 3);
        }
        *(char **)(iVar11 + 0xf8) = pcVar4;
        goto LAB_c0694240;
      }
      iVar5 = -0x16;
    }
  }
  else {
    puVar3 = (undefined4 *)xfrm_aead_get_byname(iVar5 + 4,*(undefined4 *)(iVar5 + 0x48),1);
    if (puVar3 == (undefined4 *)0x0) {
LAB_c06945a6:
      iVar5 = -0x26;
      goto LAB_c06944fa;
    }
    *(undefined1 *)(iVar11 + 0x97) = *(undefined1 *)(puVar3 + 5);
    pcVar4 = (char *)kmemdup(iVar5 + 4,(*(int *)(iVar5 + 0x44) + 7U >> 3) + 0x48,0x24000c0);
    if (pcVar4 != (char *)0x0) {
      strcpy(pcVar4,(char *)*puVar3);
      *(char **)(iVar11 + 0x104) = pcVar4;
      *(undefined4 *)(iVar11 + 0x108) = puVar3[3];
      goto LAB_c06941dc;
    }
LAB_c06944f6:
    iVar5 = -0xc;
  }
LAB_c06944fa:
  *(undefined1 *)(iVar11 + 0x84) = 5;
  piVar17 = (int *)(iVar11 + 0x18);
  HintPreloadData(piVar17);
  do {
    ExclusiveAccess(piVar17);
    iVar12 = *piVar17;
    bVar19 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar19);
  *piVar17 = iVar12 + -1;
  if (iVar12 + -1 != 0) {
    return iVar5;
  }
LAB_c06944be:
  __xfrm_state_destroy(iVar11);
  return iVar5;
}
