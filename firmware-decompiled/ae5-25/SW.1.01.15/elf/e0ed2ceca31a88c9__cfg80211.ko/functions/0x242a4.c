// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：nl80211_set_wiphy
// 地址：0x242a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

int * nl80211_set_wiphy(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&_LC9,"net/wireless/nl80211.c",0x8e1);
    dump_stack();
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0xc) == 0) {
LAB_00024590:
    piVar12 = (int *)FUN_000241b0(iVar3);
    if ((int *)0xfffff000 < piVar12) {
      return piVar12;
    }
    iVar9 = *(int *)(param_2 + 0x14);
    piVar13 = (int *)0x0;
    iVar3 = 0;
    iVar5 = *(int *)(iVar9 + 8);
  }
  else {
    iVar3 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 4));
    if ((iVar3 == 0) || (piVar13 = *(int **)(iVar3 + 0x1cc), piVar13 == (int *)0x0)) {
      iVar3 = *(int *)(param_2 + 0x14);
      goto LAB_00024590;
    }
    if (*piVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)software_udf(2,0x245e4);
      (*pcVar11)();
    }
    iVar9 = *(int *)(param_2 + 0x14);
    piVar12 = (int *)(*piVar13 + -0x140);
    iVar5 = *(int *)(iVar9 + 8);
  }
  if (iVar5 != 0) {
    piVar4 = (int *)cfg80211_dev_rename(piVar12,iVar5 + 4);
    if (piVar4 != (int *)0x0) {
      return piVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  puVar7 = *(ushort **)(iVar9 + 0x94);
  if (puVar7 != (ushort *)0x0) {
    if (*(int *)(*piVar12 + 0x84) == 0) {
      return (int *)0xffffffa1;
    }
    if (iVar3 == 0) {
      return (int *)0xffffffea;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x1cc) + 4);
    if (iVar5 != 3 && iVar5 != 9) {
      return (int *)0xffffffea;
    }
    if (-1 < *(int *)(iVar3 + 0x30) << 0x1f) {
      return (int *)0xffffff9c;
    }
    if (3 < (int)(*puVar7 - 4)) {
      uVar10 = (uint)puVar7[2];
      if ((3 < uVar10) && ((int)uVar10 <= (int)(*puVar7 - 4))) {
        piVar13 = (int *)nla_parse(auStack_38,5,puVar7 + 4,uVar10 - 4,&DAT_0002dfe4);
        if (piVar13 != (int *)0x0) {
          return piVar13;
        }
        if (local_34 == 0) {
          return (int *)0xffffffea;
        }
        if (local_30 == 0) {
          return (int *)0xffffffea;
        }
        if (local_2c == 0) {
          return (int *)0xffffffea;
        }
        if (local_28 == 0) {
          return (int *)0xffffffea;
        }
        if (local_24 == 0) {
          return (int *)0xffffffea;
        }
        if (*(byte *)(local_34 + 4) < 4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        return (int *)0xffffffea;
      }
      iVar9 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar9 + 0x98) != 0) {
    if (piVar13 != (int *)0x0) {
      if ((uint)piVar13[1] < 10) {
        if ((0x2c8U >> (piVar13[1] & 0xffU) & 1) == 0) {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    piVar4 = (int *)FUN_00020648(piVar12,iVar3,param_2);
    if (piVar4 != (int *)0x0) {
      return piVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar9 + 0x184) == 0) goto LAB_00024474;
  if ((piVar12[0x5b] & 0x200U) == 0) {
    piVar13 = (int *)0x0;
  }
  if (*(code **)(*piVar12 + 0xc4) == (code *)0x0) {
    return (int *)0xffffffa1;
  }
  iVar3 = *(int *)(*(int *)(iVar9 + 0x184) + 4);
  if (*(int *)(iVar9 + 0x188) == 0) {
    if (iVar3 != 0) {
      return (int *)0xffffffea;
    }
LAB_000245be:
    iVar9 = iVar3;
  }
  else {
    if (iVar3 == 0) goto LAB_000245be;
    iVar9 = *(int *)(*(int *)(iVar9 + 0x188) + 4);
  }
  piVar13 = (int *)(**(code **)(*piVar12 + 0xc4))(piVar12 + 0x50,piVar13,iVar3,iVar9);
  if (piVar13 != (int *)0x0) {
    return piVar13;
  }
  iVar9 = *(int *)(param_2 + 0x14);
LAB_00024474:
  if ((*(int *)(iVar9 + 0x1a4) != 0) && (*(int *)(iVar9 + 0x1a8) != 0)) {
    uVar10 = piVar12[0x78];
    if ((uVar10 == 0) && (piVar12[0x79] == 0)) {
      return (int *)0xffffffa1;
    }
    if (*(code **)(*piVar12 + 0x110) == (code *)0x0) {
      return (int *)0xffffffa1;
    }
    uVar6 = *(uint *)(*(int *)(iVar9 + 0x1a4) + 4);
    uVar8 = *(uint *)(*(int *)(iVar9 + 0x1a8) + 4);
    if ((uVar6 != 0xffffffff) && ((uVar6 & ~uVar10) != 0)) {
      return (int *)0xffffffea;
    }
    if ((uVar8 != 0xffffffff) && ((uVar8 & ~piVar12[0x79]) != 0)) {
      return (int *)0xffffffea;
    }
    piVar13 = (int *)(**(code **)(*piVar12 + 0x110))
                               (piVar12 + 0x50,uVar6 & uVar10,uVar8 & piVar12[0x79]);
    if (piVar13 != (int *)0x0) {
      return piVar13;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar9 + 0xf4) == 0) {
    cVar15 = '\0';
    uVar10 = 0;
  }
  else {
    cVar15 = *(char *)(*(int *)(iVar9 + 0xf4) + 4);
    if (cVar15 == '\0') {
      return (int *)0xffffffea;
    }
    uVar10 = 1;
  }
  if (*(int *)(iVar9 + 0xf8) == 0) {
    cVar16 = '\0';
  }
  else {
    cVar16 = *(char *)(*(int *)(iVar9 + 0xf8) + 4);
    if (cVar16 == '\0') {
      return (int *)0xffffffea;
    }
    uVar10 = uVar10 | 2;
  }
  uVar6 = 0;
  if (*(int *)(iVar9 + 0xfc) != 0) {
    uVar6 = *(uint *)(*(int *)(iVar9 + 0xfc) + 4);
    if (uVar6 < 0x100) {
      return (int *)0xffffffea;
    }
    uVar10 = uVar10 | 4;
    if (uVar6 != 0xffffffff) {
      uVar6 = uVar6 & 0xfffffffe;
    }
  }
  iVar3 = 0;
  if (*(int *)(iVar9 + 0x100) != 0) {
    iVar3 = *(int *)(*(int *)(iVar9 + 0x100) + 4);
    uVar10 = uVar10 | 8;
  }
  if (*(int *)(iVar9 + 0x164) == 0) {
    if (*(int *)(iVar9 + 0x344) == 0) {
      if (uVar10 == 0) {
        return (int *)0x0;
      }
      uVar2 = 0;
    }
    else {
      if (-1 < piVar12[0x5b] << 8) {
        return (int *)0xffffffa1;
      }
      uVar2 = 0;
    }
  }
  else {
    if (*(int *)(iVar9 + 0x344) != 0) {
      return (int *)0xffffffea;
    }
    uVar2 = *(undefined1 *)(*(int *)(iVar9 + 0x164) + 4);
    uVar10 = uVar10 | 0x10;
  }
  if (*(int *)(*piVar12 + 0xc0) == 0) {
    return (int *)0xffffffa1;
  }
  iVar9 = piVar12[0x68];
  iVar14 = piVar12[0x69];
  iVar5 = piVar12[0x6a];
  if ((uVar10 & 1) != 0) {
    *(char *)(piVar12 + 0x68) = cVar15;
  }
  iVar1 = piVar12[0x6b];
  if ((uVar10 & 2) != 0) {
    *(char *)((int)piVar12 + 0x1a1) = cVar16;
  }
  if ((uVar10 & 4) != 0) {
    piVar12[0x69] = uVar6;
  }
  if ((int)(uVar10 << 0x1c) < 0) {
    piVar12[0x6a] = iVar3;
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    *(undefined1 *)(piVar12 + 0x6b) = uVar2;
  }
  pcVar11 = *(code **)(*piVar12 + 0xc0);
  if (pcVar11 == (code *)0x0) {
    piVar13 = (int *)0xffffffa1;
  }
  else {
    piVar13 = (int *)(*pcVar11)(piVar12 + 0x50);
    if (piVar13 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  *(short *)(piVar12 + 0x68) = (short)iVar9;
  piVar12[0x69] = iVar14;
  piVar12[0x6a] = iVar5;
  *(char *)(piVar12 + 0x6b) = (char)iVar1;
  return piVar13;
}
