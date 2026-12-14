// 功能：初始化 regcache：选择 flat/rbtree/lzo 类型，处理 defaults 与读写限制，必要时从硬件读回初始值。
// 名称：regcache_init
// 地址：0xc058e954
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_init(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_24;

  iVar10 = *(int *)(param_1 + 0xe8);
  if (iVar10 == 0) {
    if ((*(int *)(param_2 + 0x50) != 0) || (*(int *)(param_2 + 0x60) != 0)) {
      dev_warn(*(undefined4 *)(param_1 + 0x1c),"No cache used with register defaults set!\n");
    }
    *(undefined1 *)(param_1 + 0xfd) = 1;
    return 0;
  }
  iVar8 = *(int *)(param_2 + 0x50);
  iVar6 = *(int *)(param_2 + 0x54);
  if (iVar8 == 0) {
    if (iVar6 != 0) goto LAB_c058e974;
  }
  else {
    if (iVar6 == 0) {
      dev_err(*(undefined4 *)(param_1 + 0x1c),"Register defaults are set without the number!\n");
      return -0x16;
    }
LAB_c058e974:
    uVar9 = *(undefined4 *)(param_1 + 0xdc);
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      __aeabi_uidivmod(*(undefined4 *)(iVar8 + iVar1),uVar9);
      if (extraout_r1 != 0) {
        return -0x16;
      }
    } while (iVar4 != iVar6);
  }
  piVar3 = (int *)&DAT_c0821c64;
  if (((iVar10 == 1) || (piVar3 = (int *)&DAT_c0821c88, iVar10 == 2)) ||
     (piVar3 = &DAT_c0821cac, iVar10 == 3)) {
    *(int *)(param_1 + 0xf4) = iVar6;
    iVar4 = *(int *)(param_2 + 0x60);
    *(int *)(param_1 + 0xf8) = iVar4;
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x5c);
    iVar8 = *(int *)(param_2 + 0x10) + 7;
    iVar10 = *(int *)(param_2 + 0x10) + 0xe;
    if (-1 < iVar8) {
      iVar10 = iVar8;
    }
    *(int *)(param_1 + 0xf0) = iVar10 >> 3;
    iVar8 = *(int *)(param_2 + 0x60);
    *(int **)(param_1 + 0xe4) = piVar3;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(int *)(param_1 + 0xec) = (iVar10 >> 3) * iVar8;
    if (((piVar3[5] != 0) && (piVar3[6] != 0)) && (*piVar3 != 0)) {
      if (*(int *)(param_2 + 0x50) == 0) {
        if (iVar4 != 0) {
          uVar5 = 0;
          uVar7 = 0;
          do {
            iVar10 = regmap_readable(param_1,*(int *)(param_1 + 0xdc) * uVar5);
            if ((iVar10 != 0) &&
               (iVar10 = regmap_volatile(param_1,*(int *)(param_1 + 0xdc) * uVar5), iVar10 == 0)) {
              uVar7 = uVar7 + 1;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(param_1 + 0xf8));
          if (uVar7 == 0) {
            *(undefined1 *)(param_1 + 0xfd) = 1;
            return 0;
          }
          *(uint *)(param_1 + 0xf4) = uVar7;
          if (uVar7 >> 0x1d == 0) {
            iVar10 = __kmalloc(uVar7 << 3,0x24000c0);
            *(int *)(param_1 + 0x100) = iVar10;
            if (iVar10 != 0) {
              if (*(int *)(param_1 + 0x104) == 0) {
                uVar2 = *(undefined1 *)(param_1 + 0xfd);
                dev_warn(*(undefined4 *)(param_1 + 0x1c),"No cache defaults, reading back from HW\n"
                        );
                *(undefined1 *)(param_1 + 0xfd) = 1;
                iVar10 = __kmalloc(*(undefined4 *)(param_1 + 0xec),0x24000c0);
                if (iVar10 == 0) {
                  kfree(*(undefined4 *)(param_1 + 0x100));
                  return -0xc;
                }
                iVar6 = regmap_raw_read(param_1,0,iVar10,*(undefined4 *)(param_1 + 0xec));
                *(undefined1 *)(param_1 + 0xfd) = uVar2;
                if (iVar6 == 0) {
                  *(int *)(param_1 + 0x104) = iVar10;
                  *(undefined1 *)(param_1 + 0xfe) = 1;
                }
                else {
                  kfree(iVar10);
                }
              }
              iVar10 = 0;
              uVar5 = 0;
              if (*(int *)(param_1 + 0xf8) != 0) {
                do {
                  iVar8 = *(int *)(param_1 + 0xdc) * uVar5;
                  iVar6 = regmap_readable(param_1,iVar8);
                  if ((iVar6 != 0) && (iVar6 = regmap_volatile(param_1,iVar8), iVar6 == 0)) {
                    if (*(int *)(param_1 + 0x104) == 0) {
                      uVar2 = *(undefined1 *)(param_1 + 0xfd);
                      *(undefined1 *)(param_1 + 0xfd) = 1;
                      iVar6 = regmap_read(param_1,iVar8,&uStack_24);
                      *(undefined1 *)(param_1 + 0xfd) = uVar2;
                      if (iVar6 != 0) {
                        dev_err(*(undefined4 *)(param_1 + 0x1c),"Failed to read %d: %d\n",iVar8,
                                iVar6);
                        kfree(*(undefined4 *)(param_1 + 0x100));
                        if (iVar6 < 0) {
                          return iVar6;
                        }
                        break;
                      }
                    }
                    else {
                      uStack_24 = regcache_get_val(param_1,*(int *)(param_1 + 0x104),uVar5);
                    }
                    *(int *)(*(int *)(param_1 + 0x100) + iVar10 * 8) = iVar8;
                    iVar6 = iVar10 * 8;
                    iVar10 = iVar10 + 1;
                    *(undefined4 *)(*(int *)(param_1 + 0x100) + iVar6 + 4) = uStack_24;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < *(uint *)(param_1 + 0xf8));
              }
              if (*(char *)(param_1 + 0xfd) != '\0') {
                return 0;
              }
              piVar3 = *(int **)(param_1 + 0xe4);
              goto LAB_c058ea70;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x100) = 0;
          }
          return -0xc;
        }
      }
      else {
        iVar10 = kmemdup(*(int *)(param_2 + 0x50),iVar6 << 3,0x24000c0);
        if (iVar10 == 0) {
          return -0xc;
        }
        piVar3 = *(int **)(param_1 + 0xe4);
        *(int *)(param_1 + 0x100) = iVar10;
      }
LAB_c058ea70:
      if (*(int *)(param_1 + 0x9c) == 0) {
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xf8);
      }
      if (((code *)piVar3[2] == (code *)0x0) ||
         (iVar10 = (*(code *)piVar3[2])(param_1), iVar10 == 0)) {
        return 0;
      }
      kfree(*(undefined4 *)(param_1 + 0x100));
      if (*(char *)(param_1 + 0xfe) == '\0') {
        return iVar10;
      }
      kfree(*(undefined4 *)(param_1 + 0x104));
      return iVar10;
    }
  }
  else {
    dev_err(*(undefined4 *)(param_1 + 0x1c),"Could not match compress type: %d\n",iVar10);
  }
  return -0x16;
}
