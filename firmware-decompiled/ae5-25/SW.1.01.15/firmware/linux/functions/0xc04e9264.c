// 功能：overlayfs fill_super：分配并解析挂载选项（lowerdir 逗号分隔列表、upperdir、workdir、default_permissions），校验 upper/work 配对与层数限制，建立层栈和工作目录、初始化根 inode 与超级块参数。
// 名称：ovl_fill_super
// 地址：0xc04e9264
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ovl_fill_super(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 *puVar12;
  undefined *puVar13;
  undefined2 *puVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piStack_60;
  char cStack_51;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];

  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  cStack_51 = '\0';
  puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (uint *)0x0) {
    return 0xfffffff4;
  }
joined_r0xc04e929e:
  do {
    pcVar5 = param_2;
    if ((pcVar5 == (char *)0x0) || (cVar15 = *pcVar5, cVar15 == '\0')) {
      if ((puVar2[6] == 0) && (puVar2[7] != 0)) {
        printk(&DAT_c075a020);
        kfree(puVar2[7]);
        puVar2[7] = 0;
      }
      uVar9 = puVar2[5];
      if (uVar9 == 0) {
        uVar17 = 0xffffffea;
        uVar9 = 0;
        if (param_3 == 0) {
          printk(&DAT_c075a06c);
          uVar17 = 0xffffffea;
          uVar9 = puVar2[5];
        }
        goto LAB_c04e9482;
      }
      uVar17 = puVar2[6];
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0xfffff000;
      *(undefined4 *)(param_1 + 0x1c) = 0xfff;
      if (uVar17 != 0) {
        if (puVar2[7] == 0) {
          printk(&DAT_c075a090);
          uVar17 = 0xffffffea;
          uVar9 = puVar2[5];
          goto LAB_c04e9482;
        }
        uVar17 = ovl_mount_dir(uVar17,&iStack_50);
        if (uVar17 != 0) goto LAB_c04e9480;
        if (*(int *)(*(int *)(iStack_50 + 4) + 0x34) << 0x1f < 0) {
          printk(&DAT_c075a0b0);
          uVar17 = 0xffffffea;
          goto LAB_c04e947a;
        }
        uVar17 = ovl_mount_dir(puVar2[7],&iStack_48);
        iVar18 = iStack_44;
        iVar6 = iStack_4c;
        if (uVar17 != 0) goto LAB_c04e947a;
        if (iStack_50 == iStack_48) {
          if (iStack_44 != iStack_4c) {
            iVar4 = lock_rename(iStack_44,iStack_4c);
            unlock_rename(iVar18,iVar6);
            if (iVar4 == 0) {
              uVar9 = puVar2[5];
              *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(*(int *)(iStack_50 + 4) + 0x2e4);
              goto LAB_c04e9396;
            }
          }
          printk(&DAT_c075a130);
          uVar17 = 0xffffffea;
        }
        else {
          printk(&DAT_c075a0ec);
          uVar17 = 0xffffffea;
        }
        goto LAB_c04e9474;
      }
LAB_c04e9396:
      piStack_60 = &iStack_48;
      pcVar5 = (char *)kstrdup(uVar9,0x24000c0);
      if (pcVar5 != (char *)0x0) {
        uVar9 = 1;
        pcVar11 = pcVar5;
        pcVar10 = pcVar5;
        goto LAB_c04e93b8;
      }
      uVar17 = 0xfffffff4;
      goto LAB_c04e9474;
    }
    pcVar10 = pcVar5;
    do {
      if (cVar15 == '\\') {
        pcVar11 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
        param_2 = (char *)0x0;
        if (*pcVar11 == '\0') break;
      }
      else if (cVar15 == ',') {
        param_2 = pcVar10 + 1;
        *pcVar10 = '\0';
        if (*pcVar5 == '\0') goto joined_r0xc04e929e;
        break;
      }
      cVar15 = pcVar10[1];
      pcVar10 = pcVar10 + 1;
      param_2 = (char *)0x0;
    } while (cVar15 != '\0');
    uVar3 = match_token(pcVar5,&DAT_c06db540,auStack_40);
    switch(uVar3) {
    case 0:
      kfree(puVar2[5]);
      uVar9 = match_strdup(auStack_40);
      puVar2[5] = uVar9;
      if (uVar9 == 0) {
        uVar9 = 0;
        goto LAB_c04e94b6;
      }
      goto joined_r0xc04e929e;
    case 1:
      kfree(puVar2[6]);
      uVar9 = match_strdup(auStack_40);
      puVar2[6] = uVar9;
      break;
    case 2:
      kfree(puVar2[7]);
      uVar9 = match_strdup(auStack_40);
      puVar2[7] = uVar9;
      break;
    case 3:
      *(undefined1 *)(puVar2 + 8) = 1;
      goto joined_r0xc04e929e;
    default:
      uVar17 = 0xffffffea;
      printk(&DAT_c0759fe0,pcVar5);
      uVar9 = puVar2[5];
      goto LAB_c04e9482;
    }
  } while (uVar9 != 0);
  uVar9 = puVar2[5];
LAB_c04e94b6:
  uVar17 = 0xfffffff4;
  goto LAB_c04e9482;
LAB_c04e93b8:
  cVar15 = *pcVar10;
  if (cVar15 == '\\') {
    cVar15 = pcVar10[1];
    pcVar10 = pcVar10 + 1;
LAB_c04e93d0:
    *pcVar11 = cVar15;
    if (cVar15 == '\0') goto code_r0xc04e93d6;
  }
  else {
    if (cVar15 != ':') goto LAB_c04e93d0;
    *pcVar11 = '\0';
    uVar9 = uVar9 + 1;
  }
  pcVar10 = pcVar10 + 1;
  pcVar11 = pcVar11 + 1;
  goto LAB_c04e93b8;
code_r0xc04e93d6:
  if (uVar9 < 0x1f5) {
    if (puVar2[6] == 0 && uVar9 == 1) {
      printk(&DAT_c075a1a8);
      uVar17 = 0xffffffea;
    }
    else {
      iVar6 = __kmalloc(uVar9 * 8,0x24080c0);
      if (iVar6 == 0) {
        uVar17 = 0xffffffea;
      }
      else {
        if (uVar9 != 0) {
          uVar16 = 0;
          pcVar10 = pcVar5;
          iVar18 = iVar6;
          do {
            uVar17 = ovl_lower_dir(pcVar10,iVar18,puVar2 + 4,param_1 + 0x2e4,&cStack_51);
            iVar18 = iVar18 + 8;
            if (uVar17 != 0) goto LAB_c04e944e;
            sVar7 = strlen(pcVar10);
            uVar16 = uVar16 + 1;
            pcVar10 = pcVar10 + sVar7 + 1;
          } while (uVar16 != uVar9);
        }
        iVar18 = *(int *)(param_1 + 0x2e4) + 1;
        *(int *)(param_1 + 0x2e4) = iVar18;
        if (iVar18 < 3) {
          if (puVar2[6] == 0) goto LAB_c04e957e;
          uVar17 = clone_private_mount(&iStack_50);
          *puVar2 = uVar17;
          if (0xfffff000 < uVar17) {
            printk(&DAT_c075a224);
            goto LAB_c04e9450;
          }
          *(uint *)(uVar17 + 8) = *(uint *)(uVar17 + 8) & 0xffffffc7;
          uVar17 = *puVar2;
          *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(*(int *)(uVar17 + 4) + 0x264);
          uVar17 = ovl_workdir_create(uVar17,iStack_44);
          puVar2[3] = uVar17;
          if (uVar17 < 0xfffff001) {
            if (uVar17 == 0) goto LAB_c04e957e;
            uVar17 = ovl_check_d_type_supported(piStack_60);
            if (-1 < (int)uVar17) {
              if (uVar17 == 0) {
                printk(&DAT_c075a29c);
              }
              goto LAB_c04e957e;
            }
          }
          else {
            printk(&DAT_c075a24c,puVar2[7],&DAT_c0759fd8,-uVar17);
            puVar2[3] = 0;
            *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
LAB_c04e957e:
            uVar17 = __kmalloc(uVar9 * 4,0x24080c0);
            puVar2[2] = uVar17;
            if (uVar17 == 0) {
              uVar17 = 0xfffffff4;
            }
            else {
              if (uVar9 != 0) {
                iVar18 = iVar6;
                do {
                  iVar4 = iVar18 + 8;
                  uVar17 = clone_private_mount(iVar18);
                  if (0xfffff000 < uVar17) {
                    printk(&DAT_c075a2cc);
                    goto LAB_c04e9756;
                  }
                  *(uint *)(uVar17 + 8) = *(uint *)(uVar17 + 8) | 0x48;
                  *(uint *)(puVar2[2] + puVar2[1] * 4) = uVar17;
                  puVar2[1] = puVar2[1] + 1;
                  iVar18 = iVar4;
                } while (uVar9 * 8 + iVar6 != iVar4);
              }
              if (*puVar2 == 0) {
                *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
              }
              puVar13 = &DAT_c06db500;
              if (cStack_51 != '\0') {
                puVar13 = &DAT_c06db4c0;
              }
              *(undefined **)(param_1 + 0x27c) = puVar13;
              uVar17 = prepare_creds();
              puVar2[9] = uVar17;
              if (uVar17 == 0) {
LAB_c04e9752:
                uVar17 = 0xfffffff4;
              }
              else {
                *(uint *)(uVar17 + 0x38) = *(uint *)(uVar17 + 0x38) & 0xfeffffff;
                piVar8 = (int *)ovl_alloc_entry(uVar9);
                if (piVar8 != (int *)0x0) {
                  *(undefined **)(param_1 + 0x24) = &DAT_c06db568;
                  *(undefined ***)(param_1 + 0x58) = &PTR_DAT_c081a2fc;
                  *(uint **)(param_1 + 600) = puVar2;
                  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x8010000;
                  *(undefined4 *)(param_1 + 0x3c) = 0x794c7630;
                  ovl_new_inode(param_1,0x4000);
                  iVar18 = d_make_root();
                  if (iVar18 != 0) {
                    mntput(iStack_50);
                    if (uVar9 == 0) {
                      path_put(piStack_60);
                      kfree(pcVar5);
                      *piVar8 = iStack_4c;
                    }
                    else {
                      uVar17 = 0;
                      do {
                        iVar4 = uVar17 * 8;
                        uVar17 = uVar17 + 1;
                        mntput(*(undefined4 *)(iVar6 + iVar4));
                      } while (uVar17 != uVar9);
                      path_put(piStack_60);
                      kfree(pcVar5);
                      iVar4 = 0;
                      *piVar8 = iStack_4c;
                      do {
                        *(undefined4 *)((int)piVar8 + iVar4 * 2 + 0x20) =
                             *(undefined4 *)(iVar6 + 4 + iVar4 * 2);
                        *(undefined4 *)((int)piVar8 + iVar4 * 2 + 0x1c) =
                             *(undefined4 *)(puVar2[2] + iVar4);
                        iVar4 = iVar4 + 4;
                      } while (iVar4 != uVar9 * 4);
                    }
                    kfree(iVar6);
                    *(int **)(iVar18 + 100) = piVar8;
                    iVar6 = *piVar8;
                    if ((iVar6 == 0) && (iVar6 = 0, piVar8[6] != 0)) {
                      iVar6 = piVar8[8];
                    }
                    puVar12 = *(undefined2 **)(iVar6 + 0x28);
                    puVar14 = puVar12;
                    if (iStack_4c != 0) {
                      puVar14 = (undefined2 *)((uint)puVar12 | 1);
                    }
                    *(undefined2 **)(*(int *)(iVar18 + 0x28) + 0x120) = puVar14;
                    puVar14 = *(undefined2 **)(iVar18 + 0x28);
                    *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar12 + 2);
                    *(undefined4 *)(puVar14 + 4) = *(undefined4 *)(puVar12 + 4);
                    *puVar14 = *puVar12;
                    uVar3 = *(undefined4 *)(puVar12 + 0x1e);
                    *(undefined4 *)(puVar14 + 0x1c) = *(undefined4 *)(puVar12 + 0x1c);
                    *(undefined4 *)(puVar14 + 0x1e) = uVar3;
                    uVar3 = *(undefined4 *)(puVar12 + 0x22);
                    *(undefined4 *)(puVar14 + 0x20) = *(undefined4 *)(puVar12 + 0x20);
                    *(undefined4 *)(puVar14 + 0x22) = uVar3;
                    uVar3 = *(undefined4 *)(puVar12 + 0x26);
                    *(undefined4 *)(puVar14 + 0x24) = *(undefined4 *)(puVar12 + 0x24);
                    *(undefined4 *)(puVar14 + 0x26) = uVar3;
                    *(int *)(param_1 + 0x40) = iVar18;
                    return 0;
                  }
                  kfree(piVar8);
                }
                piVar8 = (int *)puVar2[9];
                HintPreloadData(piVar8);
                do {
                  ExclusiveAccess(piVar8);
                  iVar18 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar18 + -1;
                if (iVar18 + -1 != 0) goto LAB_c04e9752;
                uVar17 = 0xfffffff4;
                __put_cred();
              }
LAB_c04e9756:
              uVar16 = 0;
              if (puVar2[1] != 0) {
                do {
                  iVar18 = uVar16 * 4;
                  uVar16 = uVar16 + 1;
                  mntput(*(undefined4 *)(puVar2[2] + iVar18));
                } while (uVar16 < puVar2[1]);
              }
              kfree(puVar2[2]);
            }
          }
          dput(puVar2[3]);
          mntput(*puVar2);
        }
        else {
          printk(&DAT_c075a1f0);
          uVar17 = 0xffffffea;
          uVar16 = uVar9;
LAB_c04e944e:
          uVar9 = uVar16;
        }
LAB_c04e9450:
        if (uVar9 != 0) {
          iVar18 = iVar6;
          do {
            iVar4 = iVar18 + 8;
            path_put(iVar18);
            iVar18 = iVar4;
          } while (iVar6 + uVar9 * 8 != iVar4);
        }
        kfree(iVar6);
      }
    }
  }
  else {
    uVar17 = 0xffffffea;
    printk(&DAT_c075a170,500);
  }
  kfree(pcVar5);
LAB_c04e9474:
  piStack_60 = &iStack_48;
  path_put(piStack_60);
LAB_c04e947a:
  path_put(&iStack_50);
LAB_c04e9480:
  uVar9 = puVar2[5];
LAB_c04e9482:
  kfree(uVar9);
  kfree(puVar2[6]);
  kfree(puVar2[7]);
  kfree(puVar2);
  return uVar17;
}
