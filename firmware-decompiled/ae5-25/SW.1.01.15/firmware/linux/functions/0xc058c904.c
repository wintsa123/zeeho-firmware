// 功能：初始化 regmap 实例：分配 map、初始化 mutex 与等待队列、校验并解析 range、确定读写格式、初始化 regcache 与 debugfs。
// 名称：__regmap_init
// 地址：0xc058c904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __regmap_init(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;

  if (param_4 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar2 == 0) {
    return -0xc;
  }
  if ((param_4[9] == 0) || (iVar9 = param_4[10], iVar9 == 0)) {
    if (((param_2 == (char *)0x0) || (*param_2 == '\0')) && (*(char *)(param_4 + 0xe) == '\0')) {
      __mutex_init(iVar2,"&map->mutex",&DAT_c0849814);
      *(undefined4 *)(iVar2 + 0xc) = 0xc058c65d;
      *(undefined4 *)(iVar2 + 0x10) = 0xc058c659;
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = 0xc058c4dd;
      *(undefined4 *)(iVar2 + 0x10) = 0xc058c4e9;
    }
    *(int *)(iVar2 + 0x14) = iVar2;
  }
  else {
    uVar4 = param_4[0xb];
    *(undefined4 *)(iVar2 + 0xc) = param_4[9];
    *(int *)(iVar2 + 0x10) = iVar9;
    *(undefined4 *)(iVar2 + 0x14) = uVar4;
  }
  if (((param_2 == (char *)0x0) || (uVar4 = 0x2080020, *param_2 == '\0')) &&
     (uVar4 = 0x2080020, *(char *)(param_4 + 0xe) == '\0')) {
    uVar4 = 0x24000c0;
  }
  uVar12 = param_4[3];
  uVar10 = param_4[4];
  uVar14 = param_4[1];
  uVar5 = uVar14 + uVar12 + 7 + uVar10;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  iVar9 = uVar14 + 7;
  if ((int)(uVar14 + 7) < 0) {
    iVar9 = uVar14 + 0xe;
  }
  uVar7 = uVar12 + 7 & (int)uVar12 >> 0x20;
  if (uVar14 < 0xfffffff9) {
    uVar7 = uVar12;
  }
  iVar11 = uVar10 + 7;
  if ((int)(uVar10 + 7) < 0) {
    iVar11 = uVar10 + 0xe;
  }
  uVar14 = uVar5 + 7 & (int)uVar5 >> 0x20;
  if (uVar10 < 0xfffffff9) {
    uVar14 = uVar5;
  }
  uVar10 = param_4[2];
  uVar5 = uVar12 & 7;
  if (-1 < (int)-uVar12) {
    uVar5 = -(-uVar12 & 7);
  }
  *(int *)(iVar2 + 0x24) = (int)uVar14 >> 3;
  *(int *)(iVar2 + 0x28) = iVar9 >> 3;
  *(int *)(iVar2 + 0x2c) = (int)uVar7 >> 3;
  *(int *)(iVar2 + 0x30) = iVar11 >> 3;
  *(uint *)(iVar2 + 0xd8) = uVar5;
  if (uVar10 == 0) {
    uVar10 = 1;
    *(undefined4 *)(iVar2 + 0xdc) = 1;
LAB_c058c9f0:
    *(int *)(iVar2 + 0xe0) = 0x1f - LZCOUNT(uVar10);
  }
  else {
    *(uint *)(iVar2 + 0xdc) = uVar10;
    if ((uVar10 - 1 & uVar10) == 0) goto LAB_c058c9f0;
    *(undefined4 *)(iVar2 + 0xe0) = 0xffffffff;
  }
  if (*(char *)(param_4 + 0x1b) == '\0') {
    if (param_2 == (char *)0x0) {
      *(undefined2 *)(iVar2 + 0x118) = 0x101;
LAB_c058ce4a:
      *(undefined1 *)(iVar2 + 0x11a) = 0;
    }
    else {
      iVar9 = *(int *)(param_2 + 4);
      cVar1 = *(char *)((int)param_4 + 0x6d);
      *(bool *)(iVar2 + 0x118) = *(int *)(param_2 + 0x18) == 0;
      *(bool *)(iVar2 + 0x119) = iVar9 == 0;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar2 + 0x11a) = 0;
      }
      else {
LAB_c058cad8:
        if (iVar9 == 0) {
          *(undefined1 *)(iVar2 + 0x11a) = 0;
        }
        else {
          *(undefined1 *)(iVar2 + 0x11a) = 1;
        }
      }
LAB_c058cb06:
      uVar4 = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_2 + 0x34);
      *(undefined4 *)(iVar2 + 0x120) = uVar4;
    }
  }
  else {
    cVar1 = *(char *)((int)param_4 + 0x6d);
    *(undefined2 *)(iVar2 + 0x118) = 0x101;
    if (cVar1 != '\0') {
      if (param_2 != (char *)0x0) {
        iVar9 = *(int *)(param_2 + 4);
        goto LAB_c058cad8;
      }
      goto LAB_c058ce4a;
    }
    *(undefined1 *)(iVar2 + 0x11a) = 0;
    if (param_2 != (char *)0x0) goto LAB_c058cb06;
  }
  uVar15 = param_4[0x10];
  uVar4 = param_4[0x11];
  uVar16 = param_4[0xf];
  uVar6 = param_4[5];
  *(int *)(iVar2 + 0x1c) = param_1;
  uVar13 = param_4[0x12];
  *(int *)(iVar2 + 0x60) = iVar2 + 0x60;
  *(int *)(iVar2 + 100) = iVar2 + 0x60;
  *(undefined4 *)(iVar2 + 0x9c) = uVar16;
  uVar16 = param_4[0x13];
  uVar17 = param_4[0x16];
  *(undefined4 *)(iVar2 + 0xb0) = uVar15;
  *(undefined4 *)(iVar2 + 0xb4) = uVar4;
  uVar15 = param_4[6];
  uVar4 = param_4[7];
  *(undefined4 *)(iVar2 + 0xb8) = uVar13;
  *(undefined4 *)(iVar2 + 0xa0) = uVar6;
  uVar13 = param_4[8];
  uVar6 = *param_4;
  *(undefined4 *)(iVar2 + 0xbc) = uVar16;
  *(undefined4 *)(iVar2 + 0xa4) = uVar15;
  *(undefined4 *)(iVar2 + 0xa8) = uVar4;
  *(undefined4 *)(iVar2 + 0xac) = uVar13;
  *(undefined4 *)(iVar2 + 0x50) = uVar6;
  *(int *)(iVar2 + 0x68) = iVar2 + 0x68;
  *(int *)(iVar2 + 0x6c) = iVar2 + 0x68;
  *(char **)(iVar2 + 0x48) = param_2;
  *(undefined4 *)(iVar2 + 0x4c) = param_3;
  *(undefined4 *)(iVar2 + 0xe8) = uVar17;
  __init_waitqueue_head(iVar2 + 0x58,"&map->async_waitq",&DAT_c0849814);
  iVar9 = param_4[0x1a];
  if ((param_4[0x19] == 0) && (iVar9 == 0)) {
    if (param_2 != (char *)0x0) {
      *(uint *)(iVar2 + 0xd0) = (uint)(byte)param_2[0x28];
      goto LAB_c058cb94;
    }
LAB_c058cc7c:
    uVar4 = param_4[0xc];
    uVar6 = param_4[0xd];
    *(undefined1 *)(iVar2 + 0xcc) = 0;
    *(undefined4 *)(iVar2 + 0xc0) = uVar4;
    *(undefined4 *)(iVar2 + 0xc4) = uVar6;
    goto LAB_c058cc8a;
  }
  *(undefined4 *)(iVar2 + 0xd0) = param_4[0x19];
  *(int *)(iVar2 + 0xd4) = iVar9;
  if (param_2 == (char *)0x0) goto LAB_c058cc7c;
LAB_c058cb94:
  if ((*(int *)(param_2 + 0x18) == 0) || (*(int *)(param_2 + 4) == 0)) {
    *(undefined4 *)(iVar2 + 0xc0) = 0xc058c52d;
    *(undefined4 *)(iVar2 + 0xc4) = 0xc058c525;
    *(undefined1 *)(iVar2 + 0xcc) = 0;
    goto LAB_c058cc8a;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  iVar9 = param_4[0x1c];
  *(undefined4 *)(iVar2 + 0xc0) = 0xc058d8a5;
  *(undefined4 *)(iVar2 + 200) = uVar4;
  if ((iVar9 == 0) && (iVar9 = *(int *)(param_2 + 0x2c), iVar9 == 0)) {
    iVar9 = 1;
  }
  iVar11 = param_4[0x1d];
  if ((iVar11 == 0) && (iVar11 = *(int *)(param_2 + 0x30), iVar11 == 0)) {
    iVar11 = 1;
  }
  switch(param_4[1] + *(int *)(iVar2 + 0xd8)) {
  case 2:
    if (param_4[4] != 6) break;
    *(undefined4 *)(iVar2 + 0x34) = 0xc058c475;
    uVar4 = 6;
LAB_c058d036:
    if (iVar11 == 3) {
LAB_c058cf8a:
      *(undefined4 *)(iVar2 + 0x44) = 0xc058c4bd;
      switch(uVar4) {
      case 8:
        goto switchD_c058d1a2_caseD_8;
      default:
        goto switchD_c058ceb2_caseD_9;
      }
    }
    goto LAB_c058cf20;
  case 4:
    if (param_4[4] == 0xc) {
      *(undefined4 *)(iVar2 + 0x34) = 0xc058c64d;
      uVar4 = 0xc;
      goto LAB_c058d036;
    }
    break;
  case 7:
    if (param_4[4] != 9) break;
    *(undefined4 *)(iVar2 + 0x34) = 0xc058c641;
    uVar4 = 9;
LAB_c058cf86:
    if (iVar11 == 3) goto LAB_c058cf8a;
    goto switchD_c058ceb2_caseD_9;
  case 8:
    *(undefined4 *)(iVar2 + 0x38) = 0xc058c495;
    goto LAB_c058cea4;
  case 10:
    if (param_4[4] == 0xe) {
      *(undefined4 *)(iVar2 + 0x34) = 0xc058c481;
      uVar4 = 0xe;
      goto LAB_c058cf86;
    }
    break;
  case 0x10:
    if (iVar9 == 2) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc058c49d;
    }
    else if (iVar9 == 3) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc058d391;
    }
    else {
      if (iVar9 != 1) break;
      *(undefined4 *)(iVar2 + 0x38) = 0xc058c639;
    }
    goto LAB_c058cea4;
  case 0x18:
    if (iVar9 == 1) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc058c4a5;
      goto LAB_c058cea4;
    }
    break;
  case 0x20:
    if (iVar9 == 2) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc058c4b5;
    }
    else if (iVar9 == 3) {
      *(undefined4 *)(iVar2 + 0x38) = 0xc058d399;
    }
    else {
      if (iVar9 != 1) break;
      *(undefined4 *)(iVar2 + 0x38) = 0xc058c621;
    }
LAB_c058cea4:
    if (iVar11 != 3) {
      switch(param_4[4]) {
      case 8:
switchD_c058d1a2_caseD_8:
        *(undefined4 *)(iVar2 + 0x44) = 0xc058c4bd;
        *(undefined4 *)(iVar2 + 0x3c) = 0xc058c495;
        *(undefined4 *)(iVar2 + 0x40) = 0xc058c4c1;
        break;
      case 0x10:
        if (iVar11 == 2) {
          *(undefined4 *)(iVar2 + 0x3c) = 0xc058c49d;
          *(undefined4 *)(iVar2 + 0x40) = 0xc058c4c5;
          *(undefined4 *)(iVar2 + 0x44) = 0xc058d3a1;
          goto LAB_c058d0cc;
        }
        if (iVar11 != 1) goto switchD_c058cbea_caseD_3;
        *(undefined4 *)(iVar2 + 0x3c) = 0xc058c639;
        *(undefined4 *)(iVar2 + 0x40) = 0xc058c631;
        *(undefined4 *)(iVar2 + 0x44) = 0xc058c629;
        break;
      case 0x18:
        if (iVar11 != 1) goto switchD_c058cbea_caseD_3;
        *(undefined4 *)(iVar2 + 0x3c) = 0xc058c4a5;
        *(undefined4 *)(iVar2 + 0x40) = 0xc058c4c9;
        break;
      case 0x20:
        if (iVar11 == 2) {
          *(undefined4 *)(iVar2 + 0x3c) = 0xc058c4b5;
          *(undefined4 *)(iVar2 + 0x40) = 0xc058c4d9;
          *(undefined4 *)(iVar2 + 0x44) = 0xc058d3a9;
          goto LAB_c058d0cc;
        }
        if (iVar11 == 3) goto switchD_c058d1a2_caseD_20;
        if (iVar11 != 1) goto switchD_c058cbea_caseD_3;
        *(undefined4 *)(iVar2 + 0x3c) = 0xc058c621;
        *(undefined4 *)(iVar2 + 0x40) = 0xc058c619;
        *(undefined4 *)(iVar2 + 0x44) = 0xc058c611;
      }
switchD_c058ceb2_caseD_9:
      if (*(int *)(iVar2 + 0x34) == 0) {
LAB_c058d0d4:
        if ((*(int *)(iVar2 + 0x38) == 0) || (*(int *)(iVar2 + 0x3c) == 0)) break;
      }
      else {
LAB_c058cf20:
        if (iVar11 != 1 || iVar9 != 1) break;
        *(undefined1 *)(iVar2 + 0x119) = 1;
      }
      iVar9 = __kmalloc(*(undefined4 *)(iVar2 + 0x24),0x24080c0);
      *(int *)(iVar2 + 0x20) = iVar9;
      if (iVar9 == 0) {
        iVar9 = -0xc;
      }
      else {
        if (*(int *)(iVar2 + 0x34) == 0) {
          if (*(int *)(iVar2 + 0x3c) != 0) {
            *(undefined4 *)(iVar2 + 0xc4) = 0xc058df55;
            *(undefined1 *)(iVar2 + 0xcc) = 1;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0xc4) = 0xc058d771;
          *(undefined1 *)(iVar2 + 0xcc) = 0;
        }
LAB_c058cc8a:
        uVar10 = param_4[0x1f];
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 0x124) = 0;
        if (uVar10 != 0) {
          do {
            iVar9 = param_4[0x1e];
            iVar11 = iVar9 + uVar5 * 0x20;
            uVar14 = *(uint *)(iVar11 + 4);
            uVar12 = *(uint *)(iVar11 + 8);
            if (uVar12 < uVar14) {
              dev_err(*(undefined4 *)(iVar2 + 0x1c),"Invalid range %d: %d < %d\n",uVar5,uVar12,
                      uVar14);
              iVar9 = -0x16;
              goto LAB_c058ce1c;
            }
            uVar7 = *(uint *)(iVar2 + 0x9c);
            if (uVar7 < uVar12) {
              dev_err(*(undefined4 *)(iVar2 + 0x1c),"Invalid range %d: %d > %d\n",uVar5,uVar12,uVar7
                     );
              iVar9 = -0x16;
              goto LAB_c058ce1c;
            }
            if (uVar7 < *(uint *)(iVar11 + 0xc)) {
              dev_err(*(undefined4 *)(iVar2 + 0x1c),"Invalid range %d: selector out of map\n",uVar5)
              ;
              iVar9 = -0x16;
              goto LAB_c058ce1c;
            }
            if (*(int *)(iVar11 + 0x1c) == 0) {
              dev_err(*(undefined4 *)(iVar2 + 0x1c),"Invalid range %d: window_len 0\n",uVar5);
              iVar9 = -0x16;
              goto LAB_c058ce1c;
            }
            uVar7 = 0;
            iVar8 = iVar9;
            do {
              if (uVar7 != uVar5) {
                if (*(uint *)(iVar8 + 0xc) <= uVar12 && uVar14 <= *(uint *)(iVar8 + 0xc)) {
                  iVar9 = -0x16;
                  dev_err(*(undefined4 *)(iVar2 + 0x1c),"Range %d: selector for %d in window\n",
                          uVar5,uVar7);
                  goto LAB_c058ce1c;
                }
                if (uVar14 <= (*(int *)(iVar8 + 0x1c) + *(uint *)(iVar8 + 0x18)) - 1 &&
                    *(uint *)(iVar8 + 0x18) <= uVar12) {
                  iVar9 = -0x16;
                  dev_err(*(undefined4 *)(iVar2 + 0x1c),"Range %d: window for %d in window\n",uVar5,
                          uVar7);
                  goto LAB_c058ce1c;
                }
              }
              uVar7 = uVar7 + 1;
              iVar8 = iVar8 + 0x20;
            } while (uVar7 != uVar10);
            piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
            if (piVar3 == (int *)0x0) {
LAB_c058ce80:
              iVar9 = -0xc;
              goto LAB_c058ce1c;
            }
            piVar3[4] = iVar2;
            iVar8 = *(int *)(iVar2 + 0x124);
            piVar3[3] = *(int *)(iVar9 + uVar5 * 0x20);
            uVar12 = *(uint *)(iVar11 + 4);
            piVar3[5] = uVar12;
            uVar10 = *(uint *)(iVar11 + 8);
            piVar3[6] = uVar10;
            piVar3[7] = *(int *)(iVar11 + 0xc);
            piVar3[8] = *(int *)(iVar11 + 0x10);
            piVar3[9] = *(int *)(iVar11 + 0x14);
            piVar3[10] = *(int *)(iVar11 + 0x18);
            piVar3[0xb] = *(int *)(iVar11 + 0x1c);
            if (iVar8 == 0) {
              piVar18 = (int *)(iVar2 + 0x124);
            }
            else {
              while( true ) {
                piVar18 = (int *)(iVar8 + 4);
                if (uVar10 < *(uint *)(iVar8 + 0x14)) {
                  piVar18 = (int *)(iVar8 + 8);
                }
                else if (uVar12 <= *(uint *)(iVar8 + 0x18)) {
                  dev_err(*(undefined4 *)(iVar2 + 0x1c),"Failed to add range %d\n",uVar5);
                  kfree(piVar3);
                  iVar9 = -0x16;
                  goto LAB_c058ce1c;
                }
                if (*piVar18 == 0) break;
                iVar8 = *piVar18;
              }
            }
            *piVar3 = iVar8;
            piVar3[1] = 0;
            piVar3[2] = 0;
            *piVar18 = (int)piVar3;
            rb_insert_color(piVar3,(int *)(iVar2 + 0x124));
            if (*(int *)(iVar2 + 0x128) == 0) {
              iVar9 = __kmalloc(*(undefined4 *)(iVar2 + 0x24),0x24080c0);
              *(int *)(iVar2 + 0x128) = iVar9;
              if (iVar9 == 0) goto LAB_c058ce80;
            }
            uVar10 = param_4[0x1f];
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar10);
        }
        iVar9 = regcache_init(iVar2,param_4);
        if (iVar9 == 0) {
          if ((param_1 == 0) || (iVar9 = regmap_attach_dev(param_1,iVar2,param_4), iVar9 == 0)) {
            return iVar2;
          }
          regcache_exit(iVar2);
        }
LAB_c058ce1c:
        regmap_range_exit(iVar2);
        kfree(*(undefined4 *)(iVar2 + 0x20));
      }
      goto LAB_c058ca58;
    }
    uVar4 = param_4[4];
    *(undefined4 *)(iVar2 + 0x44) = 0xc058c4bd;
    switch(uVar4) {
    case 8:
      goto switchD_c058d1a2_caseD_8;
    default:
      goto switchD_c058ceb2_caseD_9;
    case 0x10:
      *(undefined4 *)(iVar2 + 0x3c) = 0xc058d391;
      *(undefined4 *)(iVar2 + 0x40) = 0xc058d3a5;
      break;
    case 0x18:
      goto switchD_c058cbea_caseD_3;
    case 0x20:
switchD_c058d1a2_caseD_20:
      *(undefined4 *)(iVar2 + 0x3c) = 0xc058d399;
      *(undefined4 *)(iVar2 + 0x40) = 0xc058d38d;
    }
LAB_c058d0cc:
    if (*(int *)(iVar2 + 0x34) == 0) goto LAB_c058d0d4;
  }
switchD_c058cbea_caseD_3:
  iVar9 = -0x16;
LAB_c058ca58:
  kfree(iVar2);
  return iVar9;
}
