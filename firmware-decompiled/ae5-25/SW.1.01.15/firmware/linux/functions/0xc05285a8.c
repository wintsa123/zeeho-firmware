// 功能：解析 EFI/GPT 分区表：分配缓冲区读取 GPT 头并校验，遍历分区项创建分区并命名（" %s%d"、" %pUl"）。
// 名称：efi_partition
// 地址：0xc05285a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 efi_partition(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  void *param2;
  char cVar15;
  uint param4;
  bool bVar16;
  bool bVar17;
  longlong lVar18;
  undefined8 uVar19;
  int iStack_b8;
  undefined4 uStack_b0;
  int iStack_a4;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int aiStack_74 [4];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;

  iVar7 = *(int *)(*(int *)(*param_1 + 0x48) + 0x20c);
  if ((iVar7 == 0) || (uStack_8c = *(uint *)(iVar7 + 0x314), uStack_8c == 0)) {
    uStack_8c = 1;
  }
  else {
    uStack_8c = uStack_8c >> 9;
  }
  iStack_80 = 0;
  iStack_7c = 0;
  iStack_78 = 0;
  aiStack_74[0] = 0;
  lVar18 = last_lba();
  uVar1 = (undefined4)((ulonglong)lVar18 >> 0x20);
  if (_DAT_c0847f90 == 0) {
    iVar7 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (iVar7 != 0) {
      read_lba(param_1,0x200,0,0,iVar7,0x200);
      if (*(short *)(iVar7 + 0x1fe) == -0x55ab) {
        iVar14 = 0;
LAB_c0528624:
        iVar8 = iVar14 * 0x10;
        iVar4 = iVar14 + 0x1c;
        iVar14 = iVar14 + 1;
        if ((*(char *)(iVar7 + 0x1c2 + iVar8) != -0x12) || (*(int *)(iVar7 + iVar4 * 0x10 + 6) != 1)
           ) goto LAB_c05286ba;
        uVar5 = 1;
        iVar14 = iVar7;
        do {
          cVar15 = *(char *)(iVar14 + 0x1c2);
          iVar14 = iVar14 + 0x10;
          if (cVar15 != -0x12 && cVar15 != '\0') {
            uVar5 = 2;
          }
        } while (iVar14 != iVar7 + 0x40);
        kfree(iVar7,cVar15,uVar5);
        goto LAB_c052865e;
      }
LAB_c05286be:
      kfree(iVar7);
    }
LAB_c0528680:
    iStack_a4 = 0;
    kfree(iStack_80);
    kfree(iStack_7c);
    kfree(iStack_78);
    kfree(aiStack_74[0]);
    iStack_90 = 0;
    goto LAB_c05286a0;
  }
LAB_c052865e:
  iVar7 = is_gpt_valid_part_0(param_1,&iStack_80,1,0,&iStack_80,&iStack_78);
  if (iVar7 == 0) {
    if ((_DAT_c0847f90 == 0) ||
       (iVar14 = is_gpt_valid_part_0(param_1,&iStack_7c,(int)lVar18,uVar1,&iStack_7c,aiStack_74),
       iVar14 == 0)) goto LAB_c0528680;
    if (iStack_7c != 0 && iStack_80 != 0) goto LAB_c0528822;
LAB_c0528932:
    iStack_a4 = iStack_7c;
    iStack_90 = aiStack_74[0];
    kfree(iStack_80);
    kfree(iStack_78);
    printk(&DAT_c076136c);
  }
  else {
    iVar14 = is_gpt_valid_part_0(param_1,&iStack_7c,*(undefined4 *)(iStack_80 + 0x20),
                                 *(undefined4 *)(iStack_80 + 0x24),&iStack_7c,aiStack_74);
    if (iVar14 == 0) {
      if (_DAT_c0847f90 == 0) {
        iStack_a4 = iStack_80;
        iVar14 = 0;
        if (iStack_7c != 0 && iStack_80 != 0) {
LAB_c0528822:
          iVar8 = iStack_7c;
          iVar4 = iStack_80;
          bVar16 = *(int *)(iStack_80 + 0x1c) != *(int *)(iStack_7c + 0x24);
          bVar17 = *(int *)(iStack_80 + 0x18) != *(int *)(iStack_7c + 0x20);
          if (bVar16 || bVar17) {
            printk(&DAT_c07610d8);
            printk(&DAT_c0761110,*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar4 + 0x18),
                   *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar8 + 0x20),
                   *(undefined4 *)(iVar8 + 0x24));
          }
          cVar15 = bVar16 || bVar17;
          if (*(int *)(iVar4 + 0x24) != *(int *)(iVar8 + 0x1c) ||
              *(int *)(iVar4 + 0x20) != *(int *)(iVar8 + 0x18)) {
            printk(&DAT_c0761124);
            cVar15 = cVar15 + '\x01';
            printk(&DAT_c0761110,*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar4 + 0x20),
                   *(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(iVar8 + 0x18),
                   *(undefined4 *)(iVar8 + 0x1c));
          }
          if (*(int *)(iVar4 + 0x2c) != *(int *)(iVar8 + 0x2c) ||
              *(int *)(iVar4 + 0x28) != *(int *)(iVar8 + 0x28)) {
            printk(&DAT_c0761160);
            cVar15 = cVar15 + '\x01';
            printk(&DAT_c0761110,*(undefined4 *)(iVar8 + 0x2c),*(undefined4 *)(iVar4 + 0x28),
                   *(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar8 + 0x28),
                   *(undefined4 *)(iVar8 + 0x2c));
          }
          if (*(int *)(iVar4 + 0x34) != *(int *)(iVar8 + 0x34) ||
              *(int *)(iVar4 + 0x30) != *(int *)(iVar8 + 0x30)) {
            printk(&DAT_c0761188);
            cVar15 = cVar15 + '\x01';
            printk(&DAT_c0761110,*(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar4 + 0x30),
                   *(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar8 + 0x30),
                   *(undefined4 *)(iVar8 + 0x34));
          }
          iStack_54 = *(int *)(iVar4 + 0x38);
          iStack_50 = *(int *)(iVar4 + 0x3c);
          iStack_4c = *(int *)(iVar4 + 0x40);
          iStack_48 = *(int *)(iVar4 + 0x44);
          iStack_64 = *(int *)(iVar8 + 0x38);
          iStack_5c = *(int *)(iVar8 + 0x40);
          iStack_60 = *(int *)(iVar8 + 0x3c);
          iStack_58 = *(int *)(iVar8 + 0x44);
          if ((((iStack_54 != iStack_64) || (iStack_50 != iStack_60)) || (iStack_4c != iStack_5c))
             || (iStack_48 != iStack_58)) {
            printk(&DAT_c07611b0);
            cVar15 = cVar15 + '\x01';
          }
          if (*(int *)(iVar4 + 0x50) != *(int *)(iVar8 + 0x50)) {
            printk(&DAT_c07611d0);
            cVar15 = cVar15 + '\x01';
          }
          if (*(int *)(iVar4 + 0x54) != *(int *)(iVar8 + 0x54)) {
            printk(&DAT_c0761208);
            cVar15 = cVar15 + '\x01';
          }
          if (*(int *)(iVar4 + 0x58) != *(int *)(iVar8 + 0x58)) {
            printk(&DAT_c0761248);
            cVar15 = cVar15 + '\x01';
          }
          if (lVar18 == *(longlong *)(iVar4 + 0x20)) {
            if (lVar18 != *(longlong *)(iVar8 + 0x18)) {
LAB_c0528c5c:
              printk(&DAT_c07612d4);
              printk(&DAT_c0761110,extraout_r1_00,*(undefined4 *)(iVar8 + 0x18),
                     *(undefined4 *)(iVar8 + 0x1c),lVar18);
              goto LAB_c0528c4e;
            }
            if (cVar15 != '\0') goto LAB_c0528c4e;
          }
          else {
            printk(&DAT_c076128c);
            printk(&DAT_c0761110,extraout_r1,*(undefined4 *)(iVar4 + 0x20),
                   *(undefined4 *)(iVar4 + 0x24),lVar18);
            if (lVar18 != *(longlong *)(iVar8 + 0x18)) goto LAB_c0528c5c;
LAB_c0528c4e:
            printk(&DAT_c076130c);
          }
          if (iVar7 == 0) {
            if (iVar14 == 0) goto LAB_c0528680;
            goto LAB_c0528932;
          }
          goto LAB_c0528b30;
        }
        iStack_90 = iStack_78;
        kfree(iStack_7c);
        kfree(aiStack_74[0]);
      }
      else {
        iVar14 = is_gpt_valid_part_0(param_1,&iStack_7c,(int)lVar18,uVar1,&iStack_7c,aiStack_74);
        if (iStack_80 != 0 && iStack_7c != 0) goto LAB_c0528822;
LAB_c0528b30:
        iStack_a4 = iStack_80;
        iStack_90 = iStack_78;
        kfree(iStack_7c);
        kfree(aiStack_74[0]);
        if (iVar14 != 0) goto LAB_c0528708;
      }
      printk(&DAT_c076133c);
    }
    else {
      iStack_a4 = iStack_80;
      if (iStack_7c != 0 && iStack_80 != 0) goto LAB_c0528822;
      iStack_90 = iStack_78;
      kfree(iStack_7c);
      kfree(aiStack_74[0]);
    }
  }
LAB_c0528708:
  if ((iStack_a4 != 0) && (iStack_90 != 0)) {
    if (*(int *)(iStack_a4 + 0x50) != 0) {
      param2 = (void *)(iStack_90 + 0x10);
      param4 = 1;
      while (iVar7 = param_1[0xb], param4 - 1 < iVar7 - 1U) {
        uVar9 = *(uint *)((int)param2 + 0x10);
        piVar13 = (int *)((int)param2 + -0x10);
        uVar10 = *(uint *)((int)param2 + 0x18);
        uVar11 = *(uint *)((int)param2 + 0x14);
        uVar19 = last_lba(*param_1);
        uVar2 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar12 = *(uint *)((int)param2 + 0x1c);
        iStack_50 = 0;
        iStack_54 = 0;
        iStack_4c = 0;
        iStack_48 = 0;
        iStack_64 = *piVar13;
        iStack_60 = *(int *)((int)param2 + -0xc);
        iStack_5c = *(int *)((int)param2 + -8);
        iStack_58 = *(int *)((int)param2 + -4);
        aiStack_74[0] = 0;
        if (((iStack_64 == 0) && (iStack_60 == 0)) && ((iStack_5c == 0 && (iStack_58 == 0)))) {
          bVar6 = 0;
        }
        else {
          bVar6 = 1;
        }
        bVar17 = (bool)(bVar6 ^ 1);
        bVar16 = uVar11 <= uVar2;
        if (uVar2 == uVar11) {
          bVar16 = uVar9 <= (uint)uVar19;
        }
        if (!bVar16) {
          bVar17 = true;
        }
        bVar16 = uVar12 <= uVar2;
        if (uVar2 == uVar12) {
          bVar16 = uVar10 <= (uint)uVar19;
        }
        if (!bVar16) {
          bVar17 = true;
        }
        if (!bVar17) {
          if ((int)param4 < iVar7) {
            iStack_b8 = param4 * 0x80;
            iVar7 = param_1[9];
            lVar18 = (ulonglong)((uVar10 + 1) - uVar9) * (ulonglong)uStack_8c;
            iStack_94 = (int)((ulonglong)uStack_8c * (ulonglong)uVar9 >> 0x20);
            uStack_98 = (undefined4)((ulonglong)uStack_8c * (ulonglong)uVar9);
            uStack_b0 = (undefined4)lVar18;
            *(undefined4 *)(iVar7 + iStack_b8) = uStack_98;
            ((undefined4 *)(iVar7 + iStack_b8))[1] = uStack_8c * uVar11 + iStack_94;
            iVar7 = param_1[9];
            *(undefined4 *)(iVar7 + iStack_b8 + 8) = uStack_b0;
            *(uint *)(iVar7 + iStack_b8 + 0xc) =
                 uStack_8c *
                 (((uVar12 + (0xfffffffe < uVar10)) - uVar11) - (uint)(uVar10 + 1 < uVar9)) +
                 (int)((ulonglong)lVar18 >> 0x20);
            snprintf((char *)&iStack_54,0x2c," %s%d",(char *)(param_1 + 1),param4);
            strlcat(param_1[0xd],&iStack_54,0x1000);
          }
          else {
            iStack_b8 = param4 << 7;
          }
          aiStack_74[0] = -0x5e6277f1;
          iStack_64 = *piVar13;
          iStack_60 = *(int *)((int)param2 + -0xc);
          iStack_5c = *(int *)((int)param2 + -8);
          iStack_58 = *(int *)((int)param2 + -4);
          iStack_54 = -0x5e6277f1;
          iStack_50 = 0x4d3b05fc;
          iStack_4c = 0x3f7406a0;
          iStack_48 = 0x1e91840f;
          if ((((iStack_64 == -0x5e6277f1) && (iStack_60 == 0x4d3b05fc)) &&
              (iStack_5c == 0x3f7406a0)) && (iStack_58 == 0x1e91840f)) {
            *(undefined4 *)(param_1[9] + iStack_b8 + 0x10) = 1;
          }
          iVar14 = param_1[9] + iStack_b8;
          sprintf((char *)(iVar14 + 0x15),"%pUl",param2);
          pbVar3 = (byte *)(iVar14 + 0x39);
          iVar7 = 0;
          *(undefined1 *)(iVar14 + 0x5e) = 0;
          do {
            iVar14 = iVar7 + 0x1c;
            iVar7 = iVar7 + 1;
            bVar6 = (byte)*(undefined2 *)((int)piVar13 + iVar14 * 2);
            if ((bVar6 != 0) && (((&DAT_c06e3e60)[bVar6] & 0x97) == 0)) {
              bVar6 = 0x21;
            }
            pbVar3 = pbVar3 + 1;
            *pbVar3 = bVar6;
          } while (iVar7 != 0x24);
          *(undefined1 *)(param_1[9] + iStack_b8 + 0x14) = 1;
        }
        param2 = (void *)((int)param2 + 0x80);
        if (*(uint *)(iStack_a4 + 0x50) <= param4) break;
        param4 = param4 + 1;
      }
    }
    kfree(iStack_90);
    kfree(iStack_a4);
    strlcat(param_1[0xd],"\n",0x1000);
    return 1;
  }
LAB_c05286a0:
  kfree(iStack_a4);
  kfree(iStack_90);
  return 0;
LAB_c05286ba:
  if (iVar14 == 4) goto LAB_c05286be;
  goto LAB_c0528624;
}
