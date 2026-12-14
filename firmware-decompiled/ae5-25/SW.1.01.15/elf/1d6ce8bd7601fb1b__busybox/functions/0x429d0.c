// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b908、FUN_000971b6、FUN_0009d07a、FUN_000974ac，使用字符串 "%u:%u"，并访问全局量 DAT_000ad026，根据条件分支处理。
// 名称：FUN_000429d0
// 地址：0x429d0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000429d0(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int iVar18;
  int *piVar19;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint local_8c;
  uint local_80;
  uint local_7c;
  char *local_78;
  int local_74 [2];
  char *local_6c;

  local_8c = 0;
  iVar2 = FUN_0008b934(param_2);
  iVar13 = param_2 + iVar2;
  local_7c = 0xffffffff;
  if (param_3 == 0) {
    FUN_0008b908(iVar13,&DAT_000ad026);
    iVar3 = FUN_000971b6(param_2,iVar13 + 1,0x7f);
    *(undefined1 *)(param_2 + iVar2) = 0;
    if (0 < iVar3) {
      iVar3 = FUN_0009d07a(iVar13 + 1,"%u:%u",&local_7c,&local_80);
      if (iVar3 == 2) {
        if (DAT_000d9230 != 0) {
          FUN_000974ac("dev %u,%u",local_7c,local_80);
        }
      }
      else {
        local_7c = 0xffffffff;
      }
    }
  }
  if (param_1 == (char *)0x0) {
    iVar18 = iVar13 + 1;
    FUN_0008b908(iVar13,"/uevent");
    iVar3 = FUN_000971b6(param_2,iVar18,0x7f);
    if (-1 < iVar3) {
      iVar13 = iVar13 + iVar3;
    }
    *(undefined1 *)(param_2 + iVar2) = 0;
    *(undefined1 *)(iVar13 + 1) = 0;
    iVar2 = FUN_0008be0c(iVar18,"\nDEVNAME=");
    if (iVar2 == 0) {
      param_1 = (char *)FUN_00097984(param_2);
    }
    else {
      param_1 = (char *)(iVar2 + 9);
      puVar4 = (undefined1 *)FUN_0008b878(param_1,10);
      *puVar4 = 0;
    }
  }
  uVar23 = FUN_0008be0c(param_2,"/block/");
  if ((int)uVar23 == 0) {
    if (DAT_000d9234 == 0) {
      uVar11 = 0x2000;
      uVar23 = uVar23 & 0xffffffff00000000;
    }
    else {
      uVar23 = FUN_00097a30(DAT_000d9234,"block");
      if ((int)uVar23 == 0) {
        uVar11 = 0x2000;
      }
      else {
        uVar11 = 0x6000;
      }
    }
  }
  else {
    uVar11 = 0x6000;
  }
  DAT_000d9248 = 0;
LAB_00042aae:
  do {
    iVar2 = DAT_000d9240;
    if ((DAT_000d9240 == 0) && (uVar23 = uVar23 & 0xffffffff00000000, DAT_000d923c != 0)) {
      uVar23 = FUN_00090b98(DAT_000d923c,FUN_000804c4 + 1);
      DAT_000d9240 = (int)uVar23;
      DAT_000d923c = iVar2;
    }
    if (DAT_000d9244 == 0) {
      uVar23 = FUN_00042988((int)uVar23,(int)(uVar23 >> 0x20));
LAB_00042b54:
      if (DAT_000d9240 != 0) {
        while (iVar2 = FUN_0001d8e8(DAT_000d9240,&local_78,(undefined *)0x70304,&DAT_000aa7bc),
              iVar2 != 0) {
          DAT_000d924c._0_1_ = *local_78 == '-';
          pcVar14 = local_78 + (byte)(undefined1)DAT_000d924c;
          puVar17 = &DAT_000d9294;
          while (((iVar2 = FUN_0008b864(pcVar14,0x3d), iVar2 != 0 &&
                  (iVar13 = FUN_000912c4(pcVar14), iVar2 == iVar13)) &&
                 (puVar4 = (undefined1 *)FUN_0008b864(iVar13,0x3b), puVar4 != (undefined1 *)0x0))) {
            puVar5 = (undefined4 *)FUN_000976be(0x28);
            *puVar17 = puVar5;
            uVar7 = FUN_0009763a(pcVar14,iVar2 - (int)pcVar14);
            puVar5[1] = uVar7;
            *puVar4 = 0;
            FUN_0001aed8(puVar5 + 2,iVar2 + 1);
            pcVar14 = puVar4 + 1;
            *puVar4 = 0x3b;
            puVar17 = puVar5;
          }
          if (*pcVar14 == '@') {
            iVar2 = FUN_0009d07a(pcVar14,"@%u,%u-%u",&DAT_000d9254,&DAT_000d9258,&DAT_000d925c);
            if ((1 < iVar2) && (-1 < DAT_000d9254)) {
              if (iVar2 == 2) {
                DAT_000d925c = DAT_000d9258;
              }
              goto LAB_00042c22;
            }
            pcVar14 = "bad @maj,min on line %d";
            uVar7 = *(undefined4 *)(DAT_000d9240 + 0x18);
LAB_00042c10:
            FUN_000974ac(pcVar14,uVar7);
          }
          else {
            if (*pcVar14 == '$') {
              if (iVar2 == 0) {
                pcVar14 = "bad $envvar=regex on line %d";
                uVar7 = *(undefined4 *)(DAT_000d9240 + 0x18);
                goto LAB_00042c10;
              }
              pcVar6 = pcVar14 + 1;
              pcVar14 = (char *)(iVar2 + 1);
              DAT_000d9268 = FUN_0009763a(pcVar6,iVar2 - (int)pcVar6);
            }
            FUN_0001aed8(&DAT_000d9274,pcVar14,1);
            DAT_000d924c._1_1_ = 1;
LAB_00042c22:
            iVar2 = FUN_00096ede(&DAT_000d9260,local_74[0]);
            if (iVar2 != 0) {
              uVar23 = FUN_0001d78c(local_74[1],_DAT_000d9250);
              pcVar14 = local_6c;
              _DAT_000d9250 = (undefined4)uVar23;
              if (local_6c != (char *)0x0) {
                iVar2 = FUN_0008b864(&DAT_000acf94,*local_6c);
                pcVar6 = (char *)0x0;
                if (iVar2 != 0) {
                  iVar2 = FUN_000976dc(pcVar14);
                  DAT_000d926c = FUN_0009763a(pcVar14,iVar2 - (int)pcVar14);
                  uVar23 = FUN_000976f2(iVar2);
                  pcVar6 = (char *)uVar23;
                  pcVar14 = pcVar6;
                  if (pcVar6 == (char *)0x0) goto LAB_00042d1c;
                }
                uVar23 = ZEXT48(pcVar6);
                if (*pcVar14 != '\0') {
                  iVar2 = FUN_0008b864(&DAT_000acf98);
                  if (iVar2 == 0) {
                    pcVar14 = "bad line %u";
                    uVar7 = *(undefined4 *)(DAT_000d9240 + 0x18);
                    goto LAB_00042c10;
                  }
                  uVar23 = FUN_00097514(pcVar14);
                  DAT_000d9270 = (undefined4)uVar23;
                }
              }
              goto LAB_00042d1c;
            }
            FUN_000974ac("unknown user/group \'%s\' on line %d",local_74[0],
                         *(undefined4 *)(DAT_000d9240 + 0x18));
          }
          FUN_00042988();
        }
        uVar23 = FUN_00090b6e(DAT_000d9240);
        DAT_000d9240 = 0;
LAB_00042d1c:
        if (DAT_000d9244 != 0) {
          pcVar14 = (char *)FUN_00097622(&DAT_000d924c,0x4c);
          uVar23 = FUN_0009012e(DAT_000d9244,0x404,DAT_000d9248);
          DAT_000d9244 = (int)uVar23;
          iVar2 = DAT_000d9248 * 4;
          DAT_000d9248 = DAT_000d9248 + 1;
          *(char **)(DAT_000d9244 + iVar2) = pcVar14;
          goto LAB_00042ade;
        }
      }
      pcVar14 = (char *)&DAT_000d924c;
    }
    else {
      if (*(int *)(DAT_000d9244 + DAT_000d9248 * 4) == 0) {
        uVar23 = FUN_000412d4();
        goto LAB_00042b54;
      }
      uVar23 = CONCAT44(DAT_000d9248 + 1,(int)uVar23);
      pcVar14 = *(char **)(DAT_000d9244 + DAT_000d9248 * 4);
      DAT_000d9248 = DAT_000d9248 + 1;
    }
LAB_00042ade:
    for (piVar19 = *(int **)(pcVar14 + 0x48); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
      iVar2 = FUN_00084db4(piVar19[1]);
      uVar23 = 0;
      if ((iVar2 == 0) || (uVar23 = FUN_0009afda(piVar19 + 2,iVar2,0,0,0), (int)uVar23 != 0))
      goto LAB_00042aae;
    }
    pcVar6 = param_1;
    if ((int)*(uint *)(pcVar14 + 8) < 0) {
      if (*(int *)(pcVar14 + 0x1c) != 0) {
        uVar24 = FUN_00084db4();
        uVar23 = uVar24 & 0xffffffff00000000;
        pcVar6 = (char *)uVar24;
        if ((char *)uVar24 == (char *)0x0) goto LAB_00042aae;
      }
      if (pcVar14[1] != '\0') {
        uVar23 = FUN_0009afda(pcVar14 + 0x28,pcVar6,10,&local_78,0);
        iVar2 = local_74[0];
        if ((local_78 != (char *)0x0 || (int)uVar23 != 0) ||
           (uVar23 = FUN_0008b934(pcVar6), iVar2 != (int)uVar23)) goto LAB_00042aae;
      }
    }
    else {
      if ((*(uint *)(pcVar14 + 8) != local_7c) ||
         (((int)local_80 < *(int *)(pcVar14 + 0xc) || (*(int *)(pcVar14 + 0x10) < (int)local_80))))
      goto LAB_00042aae;
      FUN_0008b6e8(&local_78,0,0x50);
    }
    if (1 < DAT_000d9230) {
      if (DAT_000d9240 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(undefined4 *)(DAT_000d9240 + 0x18);
      }
      FUN_000974ac("rule matched, line %d",uVar7);
    }
    pbVar15 = *(byte **)(pcVar14 + 0x20);
    pcVar16 = (char *)0x0;
    if (pbVar15 != (byte *)0x0) {
      local_8c = (uint)*pbVar15;
      if (local_8c == 0x21) {
        local_7c = 0xfffffffe;
      }
      else if (local_8c - 0x3d < 2) {
        pbVar9 = pbVar15 + -1;
        iVar2 = 0;
        while( true ) {
          pbVar9 = pbVar9 + 1;
          if (*pbVar9 == 0) break;
          if (*pbVar9 == 0x25) {
            iVar2 = iVar2 + 1;
          }
        }
        iVar13 = FUN_0008b934(pbVar15);
        iVar3 = FUN_0008b934(pcVar6);
        pcVar16 = (char *)FUN_000976be(iVar2 * iVar3 + iVar13);
        pcVar20 = pcVar16;
        pcVar12 = *(char **)(pcVar14 + 0x20);
        while( true ) {
          pcVar21 = pcVar12 + 1;
          cVar1 = *pcVar21;
          if (cVar1 == '\0') break;
          *pcVar20 = cVar1;
          if (((cVar1 == '%') && (uVar10 = (byte)pcVar12[2] - 0x30, uVar10 < 10)) &&
             (pcVar8 = (&local_78)[uVar10 * 2], -1 < (int)pcVar8)) {
            iVar13 = local_74[uVar10 * 2];
            pcVar21 = pcVar12 + 2;
            iVar2 = FUN_0008ba74(pcVar20,pcVar6 + (int)pcVar8);
            pcVar20 = (char *)(iVar2 + (iVar13 - (int)pcVar8) + -1);
          }
          pcVar20 = pcVar20 + 1;
          pcVar12 = pcVar21;
        }
        goto LAB_00042e0e;
      }
      pcVar16 = (char *)0x0;
    }
LAB_00042e0e:
    pcVar12 = *(char **)(pcVar14 + 0x24);
    pcVar6 = param_1;
    if (pcVar12 == (char *)0x0) {
      pcVar20 = (char *)0x0;
LAB_00042e82:
      if (pcVar16 != (char *)0x0) {
LAB_00042e88:
        puVar4 = (undefined1 *)FUN_0008bab0(pcVar16,0x2f);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          FUN_00094a62(pcVar16);
          *puVar4 = 0x2f;
          if (puVar4[1] == '\0') {
            pcVar6 = (char *)FUN_00081270(pcVar16,param_1);
            FUN_0008603c(pcVar16);
            pcVar16 = pcVar6;
            goto LAB_00042ec4;
          }
        }
        pcVar6 = pcVar16;
      }
LAB_00042ec4:
      if (param_3 != 0) {
        if (pcVar20 != (char *)0x0) goto LAB_0004301e;
        goto LAB_00043054;
      }
      if (-1 < (int)local_7c) {
        puVar4 = (undefined1 *)FUN_0008bab0(pcVar6,0x2f);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          FUN_00094a62(pcVar6);
          *puVar4 = 0x2f;
        }
        if (DAT_000d9230 != 0) {
          FUN_000974ac("mknod %s (%d,%d) %o %u:%u",pcVar6,local_7c,local_80,
                       *(uint *)(pcVar14 + 4) | uVar11,*(undefined4 *)(pcVar14 + 0x14),
                       *(undefined4 *)(pcVar14 + 0x18));
        }
        iVar2 = FUN_0009c2e8(pcVar6,*(uint *)(pcVar14 + 4) | uVar11,
                             (local_80 & 0xfff00) << 0xc | (local_7c & 0xfff) << 8 | local_80 & 0xff
                             ,local_80 >> 0x14 | local_7c & 0xfffff000);
        if ((iVar2 != 0) && (piVar19 = (int *)FUN_000986b4(), *piVar19 != 0x11)) {
          FUN_000977ac("can\'t create \'%s\'",pcVar6);
        }
        FUN_0009c11a(pcVar6,*(undefined4 *)(pcVar14 + 4));
        FUN_0009ea66(pcVar6,*(undefined4 *)(pcVar14 + 0x14),*(undefined4 *)(pcVar14 + 0x18));
        if ((DAT_000d9228 == local_7c) && (DAT_000d922c == local_80)) {
          FUN_0009ef90(pcVar6,"root");
        }
        if ((pcVar16 != (char *)0x0) && (local_8c == 0x3e)) {
          if (DAT_000d9230 != 0) {
            FUN_000974ac("symlink: %s",param_1);
          }
          FUN_0009ef90(pcVar6,param_1);
        }
      }
      if (pcVar20 != (char *)0x0) {
LAB_0004301e:
        uVar7 = FUN_000974ee("%s=%s",&DAT_000acfe4,pcVar6);
        FUN_00098612();
        if (DAT_000d9230 != 0) {
          FUN_000974ac(&LAB_000bc228_1,pcVar20);
        }
        iVar2 = FUN_0008881c(pcVar20);
        if (iVar2 == -1) {
          FUN_000977ac("can\'t run \'%s\'",pcVar20);
        }
        FUN_000976ac(uVar7);
        goto LAB_00043054;
      }
    }
    else {
      cVar1 = *pcVar12;
      pcVar20 = (char *)0x0;
      if (cVar1 != '@') {
        if (cVar1 == '$') {
          bVar22 = param_3 == 1;
        }
        else {
          bVar22 = cVar1 == '*';
        }
        if (bVar22) goto LAB_00042e7e;
        goto LAB_00042e82;
      }
      if (param_3 == 0) {
LAB_00042e7e:
        pcVar20 = pcVar12 + 1;
        goto LAB_00042e82;
      }
      if (pcVar16 != (char *)0x0) goto LAB_00042e88;
LAB_00043054:
      if ((param_3 == 1) && (-2 < (int)local_7c)) {
        if ((pcVar16 != (char *)0x0) && (local_8c == 0x3e)) {
          if (DAT_000d9230 != 0) {
            FUN_000974ac("unlink: %s",param_1);
          }
          FUN_0009f054(param_1);
        }
        if (DAT_000d9230 != 0) {
          FUN_000974ac("unlink: %s",pcVar6);
        }
        FUN_0009f054(pcVar6);
      }
    }
    uVar23 = FUN_0008603c(pcVar16);
    if (*pcVar14 == '\0') {
      return;
    }
  } while( true );
}
