// 功能：向 FIB6 树插入 IPv6 路由的核心逻辑：定位或创建节点、处理克隆与多路径、提交 metrics、通知路由变化，失败时回滚并修复树。
// 名称：fib6_add
// 地址：0xc06a7aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fib6_add(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  int *piStack_48;
  int *piStack_40;
  uint uStack_38;

  iVar18 = param_3[1];
  piVar9 = (int *)(iVar18 + 0x458);
  do {
    iVar14 = *(int *)(iVar18 + 0x458);
    if (iVar14 == 0x7fffffff) {
      iVar17 = 1;
    }
    else {
      iVar17 = iVar14 + 1;
    }
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar23 = false;
      if (iVar7 == iVar14) {
        bVar4 = (bool)hasExclusiveAccess(piVar9);
        bVar23 = true;
        if (bVar4) {
          bVar23 = false;
          *piVar9 = iVar17;
        }
      }
    } while (bVar23);
  } while (iVar14 != iVar7);
  if (((int)((uint)*(ushort *)(param_2 + 0xc) << 0x1b) < 0) && (param_2[0x10] == 0)) {
    if (DAT_c0834830 == '\0') {
      DAT_c0834830 = 1;
      warn_slowpath_null("net/ipv6/ip6_fib.c",0x3d3);
      return (int *)&DAT_ffffffea;
    }
    return (int *)&DAT_ffffffea;
  }
  uVar12 = 0;
  if (*param_3 == 0) {
LAB_c06a7b32:
    uVar8 = uVar12;
    uVar13 = 1;
  }
  else {
    uVar2 = *(ushort *)(*param_3 + 6);
    uVar8 = uVar2 & 0x400;
    uVar12 = uVar2 & 0x100;
    uVar13 = uVar8;
    if ((uVar2 & 0x100) == 0) {
      if ((uVar2 & 0x400) != 0) goto LAB_c06a7b32;
      printk(&DAT_c078a7ec);
    }
    else {
      if ((uVar2 & 0x400) != 0) {
        uVar13 = 1;
      }
      uVar8 = 1;
    }
  }
  uVar21 = param_2[0x23];
  piVar9 = param_2 + 0x1f;
  uVar12 = *(ushort *)(param_1 + 4);
  iVar18 = param_1[3];
  piStack_48 = (int *)0x0;
  uVar3 = (undefined2)uVar21;
  while (uVar19 = (uint)uVar12, (int)uVar19 <= (int)uVar21) {
    uVar22 = (uint)(uVar12 >> 5);
    if (((uVar22 != 0) && (iVar14 = memcmp((void *)(iVar18 + 0x7c),piVar9,uVar22 << 2), iVar14 != 0)
        ) || (((uVar12 & 0x1f) != 0 &&
              (uVar10 = -1 << (0x20 - (uVar19 & 0x1f) & 0xff),
              ((*(uint *)(iVar18 + 0x7c + uVar22 * 4) ^ piVar9[uVar22]) &
              (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18)) != 0)))) break;
    if (uVar21 == uVar19) {
      uVar12 = *(ushort *)((int)param_1 + 0x12);
      if ((uVar12 & 4) == 0) {
        rt6_release(iVar18);
        param_1[3] = uVar12 & 4;
      }
      param_1[5] = iVar17;
      if (param_1 < (int *)0xfffff001) {
        piStack_40 = param_1;
        goto LAB_c06a7ccc;
      }
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      goto LAB_c06a7e92;
    }
    param_1[5] = iVar17;
    piStack_48 = (int *)(1 << ((uVar19 ^ 0xffffffe7) & 0x1f) & piVar9[(int)uVar19 >> 5]);
    piVar16 = param_1 + 1;
    if (piStack_48 != (int *)0x0) {
      piVar16 = param_1 + 2;
    }
    piVar16 = (int *)*piVar16;
    if (piVar16 == (int *)0x0) {
      if (uVar13 == 0) {
        if (uVar8 != 0) goto LAB_c06a82a6;
        printk(&DAT_c078a858);
      }
      piVar9 = (int *)kmem_cache_alloc(DAT_c0803168,0x2088020);
      if (piVar9 == (int *)0x0) goto LAB_c06a8276;
      *(undefined2 *)(piVar9 + 4) = uVar3;
      *piVar9 = (int)param_1;
      piVar9[5] = iVar17;
      if (piStack_48 == (int *)0x0) {
        param_1[1] = (int)piVar9;
        param_1 = piVar9;
      }
      else {
        param_1[2] = (int)piVar9;
        param_1 = piVar9;
      }
      goto LAB_c06a7cc0;
    }
    iVar18 = piVar16[3];
    param_1 = piVar16;
    uVar12 = *(ushort *)(piVar16 + 4);
  }
  if (uVar13 == 0) {
    if (uVar8 != 0) {
LAB_c06a82a6:
      printk(&DAT_c078a828);
      param_1 = (int *)0xfffffffe;
      goto LAB_c06a7e92;
    }
    printk(&DAT_c078a858);
  }
  iVar7 = *param_1;
  puVar5 = (uint *)(param_2 + 0x1e);
  iVar14 = 0;
  puVar20 = (uint *)(iVar18 + 0x78);
  do {
    puVar5 = puVar5 + 1;
    puVar20 = puVar20 + 1;
    if (*puVar5 != *puVar20) {
      uVar19 = *puVar20 ^ *puVar5;
      uVar19 = LZCOUNT(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8
                       | uVar19 >> 0x18) + iVar14 * 0x20;
      goto LAB_c06a7c0e;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 4);
  uVar19 = 0x80;
LAB_c06a7c0e:
  if ((int)uVar19 < (int)uVar21) {
    piVar16 = (int *)kmem_cache_alloc(DAT_c0803168,0x2088020);
    piVar6 = (int *)kmem_cache_alloc(DAT_c0803168,0x2088020);
    if (piVar6 == (int *)0x0 || piVar16 == (int *)0x0) {
      if (piVar16 != (int *)0x0) {
        kmem_cache_free(DAT_c0803168,piVar16);
      }
      if (piVar6 != (int *)0x0) {
        kmem_cache_free(DAT_c0803168,piVar6);
        param_1 = (int *)&DAT_fffffff4;
        goto LAB_c06a7e92;
      }
      goto LAB_c06a8276;
    }
    *(short *)(piVar16 + 4) = (short)uVar19;
    *piVar16 = iVar7;
    piVar11 = (int *)(param_1[3] + 0x78);
    piVar16[3] = param_1[3];
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      bVar23 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar23);
    *piVar11 = *piVar11 + 1;
    piVar16[5] = iVar17;
    if (piStack_48 == (int *)0x0) {
      *(int **)(iVar7 + 4) = piVar16;
    }
    else {
      *(int **)(iVar7 + 8) = piVar16;
    }
    *(undefined2 *)(piVar6 + 4) = uVar3;
    *piVar6 = (int)piVar16;
    *param_1 = (int)piVar16;
    uVar21 = piVar9[(int)uVar19 >> 5];
    piVar6[5] = iVar17;
    if ((1 << (~(uVar19 ^ 0x18) & 0x1f) & uVar21) == 0) {
      piVar16[1] = (int)piVar6;
      piVar16[2] = (int)param_1;
      param_1 = piVar6;
    }
    else {
      piVar16[1] = (int)param_1;
      piVar16[2] = (int)piVar6;
      param_1 = piVar6;
    }
  }
  else {
    piVar9 = (int *)kmem_cache_alloc(DAT_c0803168,0x2088020);
    if (piVar9 == (int *)0x0) {
LAB_c06a8276:
      param_1 = (int *)&DAT_fffffff4;
      goto LAB_c06a7e92;
    }
    *(undefined2 *)(piVar9 + 4) = uVar3;
    *piVar9 = iVar7;
    piVar9[5] = iVar17;
    if (piStack_48 == (int *)0x0) {
      *(int **)(iVar7 + 4) = piVar9;
    }
    else {
      *(int **)(iVar7 + 8) = piVar9;
    }
    if ((1 << (~(uVar21 ^ 0x18) & 0x1f) & *(uint *)(iVar18 + 0x7c + ((int)uVar21 >> 5) * 4)) == 0) {
      piVar9[1] = (int)param_1;
    }
    else {
      piVar9[2] = (int)param_1;
    }
    *param_1 = (int)piVar9;
    param_1 = piVar9;
  }
LAB_c06a7cc0:
  piStack_40 = param_1;
  if ((int *)0xfffff000 < param_1) goto LAB_c06a7e92;
LAB_c06a7ccc:
  if (*param_3 == 0) {
    uStack_38 = 1;
    uVar21 = 0;
  }
  else {
    uVar19 = (uint)*(ushort *)(*param_3 + 6);
    uVar21 = (uVar19 & 0x1ff) >> 8;
    uStack_38 = (uVar19 & 0x7ff) >> 10;
  }
  iVar18 = piStack_40[3];
  uVar19 = param_2[0x24] & 0x40012;
  piVar9 = piStack_40 + 3;
  if (iVar18 == 0) {
    uVar22 = 0x200;
    uVar19 = 0;
LAB_c06a80fa:
    piStack_40[6] = 0;
  }
  else {
    uVar22 = 0x200;
    piStack_48 = (int *)0x0;
    piVar16 = piVar9;
    do {
      while (uVar10 = *(uint *)(iVar18 + 0xd0), uVar10 == param_2[0x34]) {
        if ((*param_3 != 0) && ((int)((uint)*(ushort *)(*param_3 + 6) << 0x16) < 0)) {
LAB_c06a7e7a:
          param_1 = (int *)0xffffffef;
          goto LAB_c06a7e7e;
        }
        if (uVar21 == 0) {
          if (((*(int *)(iVar18 + 0xc) == param_2[3]) && (*(int *)(iVar18 + 200) == param_2[0x32]))
             && (!(((*(int *)(iVar18 + 0x5c) != param_2[0x17] ||
                    *(int *)(iVar18 + 0x60) != param_2[0x18]) ||
                   *(int *)(iVar18 + 100) != param_2[0x19]) ||
                  *(int *)(iVar18 + 0x68) != param_2[0x1a]))) {
            if (param_2[0x1d] != 0) {
              param_2[0x1d] = 0;
            }
            uVar21 = *(uint *)(iVar18 + 0x90);
            if (-1 < (int)(uVar21 << 9)) goto LAB_c06a7e7a;
            param_1 = (int *)0xffffffef;
            if ((param_2[0x24] & 0x400000U) == 0) {
              *(undefined4 *)(iVar18 + 0x18) = 0;
              *(uint *)(iVar18 + 0x90) = uVar21 & 0xffbfffff;
            }
            else {
              iVar14 = param_2[6];
              *(uint *)(iVar18 + 0x90) = uVar21 | 0x400000;
              *(int *)(iVar18 + 0x18) = iVar14;
            }
            *(int *)(iVar18 + 0xd4) = param_2[0x35];
            goto LAB_c06a7e7e;
          }
          if ((uVar19 == 2) && ((*(uint *)(iVar18 + 0x90) & 0x40012) == 2)) {
            uVar22 = 0;
            param_2[0x1d] = param_2[0x1d] + 1;
            uVar10 = *(uint *)(iVar18 + 0xd0);
            break;
          }
        }
        else {
          if (((*(uint *)(iVar18 + 0x90) & 0x40012) == 2) == (uVar19 == 2)) {
            uVar22 = 0;
            uVar19 = uVar21;
            goto LAB_c06a7d88;
          }
          if (piStack_48 == (int *)0x0) {
            uVar22 = 0;
            piStack_48 = piVar16;
            goto LAB_c06a7d2a;
          }
        }
        piVar16 = (int *)(iVar18 + 0x50);
        iVar18 = *(int *)(iVar18 + 0x50);
        uVar22 = 0;
        if (iVar18 == 0) goto LAB_c06a7d78;
      }
      if ((uint)param_2[0x34] < uVar10) break;
LAB_c06a7d2a:
      piVar16 = (int *)(iVar18 + 0x50);
      iVar18 = *(int *)(iVar18 + 0x50);
    } while (iVar18 != 0);
LAB_c06a7d78:
    uVar19 = 0;
    if (piStack_48 != (int *)0x0) {
      iVar18 = *piStack_48;
      uVar19 = 1;
      piVar16 = piStack_48;
    }
LAB_c06a7d88:
    bVar23 = piVar9 == piVar16;
    piVar9 = piVar16;
    if (bVar23) goto LAB_c06a80fa;
  }
  if (param_2[0x1d] != 0) {
    iVar14 = piStack_40[3];
    if (iVar14 != 0) {
      do {
        if ((*(int *)(iVar14 + 0xd0) == param_2[0x34]) &&
           ((*(uint *)(iVar14 + 0x90) & 0x40012) == 2)) {
          puVar15 = *(undefined4 **)(iVar14 + 0x70);
          *(int **)(iVar14 + 0x70) = param_2 + 0x1b;
          param_2[0x1b] = iVar14 + 0x6c;
          param_2[0x1c] = (int)puVar15;
          *puVar15 = param_2 + 0x1b;
          break;
        }
        iVar14 = *(int *)(iVar14 + 0x50);
      } while (iVar14 != 0);
    }
    piVar6 = (int *)param_2[0x1b];
    piVar16 = (int *)*piVar6;
    if (param_2 == piVar6 + -0x1b) {
      iVar17 = piVar6[2];
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      piVar6 = piVar6 + -0x1b;
      do {
        piVar11 = piVar16 + -0x1b;
        iVar7 = piVar6[0x1d];
        piVar6[0x1d] = iVar7 + 1;
        iVar17 = param_2[0x1d];
        if (iVar7 + 1 != iVar17) goto LAB_c06a7e04;
        piVar16 = (int *)*piVar16;
        iVar14 = iVar14 + 1;
        piVar6 = piVar11;
      } while (param_2 != piVar11);
    }
    if (iVar14 != iVar17) {
LAB_c06a7e04:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06a7e04);
      (*pcVar1)();
    }
  }
  if (uVar21 == 0) {
    if (uStack_38 == 0) {
      printk(&DAT_c078a858);
    }
LAB_c06a7edc:
    if (*param_4 != 0) {
      if ((*(ushort *)(param_2 + 0xc) & 1) == 0) {
        param_2[5] = *param_4;
        *param_4 = *(ushort *)(param_2 + 0xc) & 1;
      }
      else {
        param_1 = (int *)fib6_commit_metrics_part_0(param_2);
        if (param_1 != (int *)0x0) goto LAB_c06a7e7e;
      }
    }
    param_2[0x14] = iVar18;
    *piVar9 = (int)param_2;
    piVar9 = param_2 + 0x1e;
    HintPreloadData(piVar9);
    param_2[0x16] = (int)piStack_40;
    do {
      ExclusiveAccess(piVar9);
      bVar23 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar23);
    *piVar9 = *piVar9 + 1;
    inet6_rt_notify(0x18,param_2,param_3,uVar22 | 0x400);
    *(int *)(*(int *)(param_3[1] + 0x3c0) + 0xc) = *(int *)(*(int *)(param_3[1] + 0x3c0) + 0xc) + 1;
    if (-1 < (int)((uint)*(ushort *)((int)piStack_40 + 0x12) << 0x1d)) {
      *(int *)(*(int *)(param_3[1] + 0x3c0) + 4) = *(int *)(*(int *)(param_3[1] + 0x3c0) + 4) + 1;
      *(ushort *)((int)piStack_40 + 0x12) = *(ushort *)((int)piStack_40 + 0x12) | 4;
    }
  }
  else {
    if (uVar19 == 0) {
      if (uStack_38 != 0) goto LAB_c06a7edc;
      printk(&DAT_c078a894);
      param_1 = (int *)0xfffffffe;
LAB_c06a7e7e:
      if ((piStack_40 != (int *)0x0) && ((*(ushort *)((int)piStack_40 + 0x12) & 6) == 0)) {
        fib6_repair_tree(param_3[1],piStack_40);
      }
LAB_c06a7e92:
      if (((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x1b)) &&
          (*(short *)((int)param_2 + 0x36) < 1)) &&
         ((param_2[0x10] != 0 || (iVar18 = dst_destroy(param_2), iVar18 != 0)))) {
        __dst_free();
      }
      return param_1;
    }
    if (*param_4 != 0) {
      if ((*(ushort *)(param_2 + 0xc) & 1) == 0) {
        param_2[5] = *param_4;
        *param_4 = *(ushort *)(param_2 + 0xc) & 1;
      }
      else {
        param_1 = (int *)fib6_commit_metrics_part_0(param_2);
        if (param_1 != (int *)0x0) goto LAB_c06a7e7e;
      }
    }
    *piVar9 = (int)param_2;
    param_2[0x16] = (int)piStack_40;
    piVar9 = param_2 + 0x1e;
    HintPreloadData(piVar9);
    param_2[0x14] = *(int *)(iVar18 + 0x50);
    do {
      ExclusiveAccess(piVar9);
      bVar23 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar23);
    *piVar9 = *piVar9 + 1;
    inet6_rt_notify(0x18,param_2,param_3,0x100);
    if (-1 < (int)((uint)*(ushort *)((int)piStack_40 + 0x12) << 0x1d)) {
      *(int *)(*(int *)(param_3[1] + 0x3c0) + 4) = *(int *)(*(int *)(param_3[1] + 0x3c0) + 4) + 1;
      *(ushort *)((int)piStack_40 + 0x12) = *(ushort *)((int)piStack_40 + 0x12) | 4;
    }
    iVar14 = *(int *)(iVar18 + 0x74);
    fib6_purge_rt(iVar18,piStack_40,param_3[1]);
    if (iVar18 == piStack_40[6]) {
      piStack_40[6] = 0;
    }
    rt6_release(iVar18);
    if (iVar14 != 0) {
      iVar18 = param_2[0x14];
      piVar9 = param_2 + 0x14;
      if (iVar18 != 0) {
        do {
          if ((uint)param_2[0x34] < *(uint *)(iVar18 + 0xd0)) break;
          if ((*(uint *)(iVar18 + 0x90) & 0x40012) == 2) {
            iVar14 = iVar14 + -1;
            *piVar9 = *(int *)(iVar18 + 0x50);
            fib6_purge_rt(iVar18,piStack_40,param_3[1]);
            if (piStack_40[6] == iVar18) {
              piStack_40[6] = 0;
            }
            rt6_release(iVar18);
          }
          else {
            piVar9 = (int *)(iVar18 + 0x50);
          }
          iVar18 = *piVar9;
        } while (iVar18 != 0);
        if (iVar14 == 0) goto LAB_c06a7f42;
      }
      warn_slowpath_null("net/ipv6/ip6_fib.c",0x3ae);
    }
  }
LAB_c06a7f42:
  iVar18 = param_3[1];
  if (*(int *)(iVar18 + 0x3c8) == 0) {
    uVar21 = param_2[0x24];
    if ((uVar21 & 0x1400000) == 0) goto LAB_c06a7f54;
    mod_timer(iVar18 + 0x3c4,*(int *)(iVar18 + 0x2f0) + -30000);
  }
  uVar21 = param_2[0x24];
LAB_c06a7f54:
  if (-1 < (int)(uVar21 << 7)) {
    fib6_prune_clones(param_3[1],piStack_40);
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffef;
  return (int *)0x0;
}
