// 功能：IPv6 策略路由主查找流程：在 FIB 树中定位路由、处理本地与多路径场景、分配缓存克隆并返回 rt6_info，同时处理异常与重查。
// 名称：ip6_pol_route
// 地址：0xc06a524c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_pol_route(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_50;
  char *pcStack_4c;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  char cStack_2d;
  undefined4 auStack_2c [2];

  param_5 = param_5 & 0x41;
  if (**(int **)(param_1 + 0x324) == 0) {
    param_5 = param_5 | 2;
  }
  *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) + 0x200;
  iStack_34 = param_4 + 0x20;
  puStack_38 = &DAT_c082e2c8;
  iStack_44 = param_1;
  iStack_40 = param_4;
  piVar3 = (int *)fib6_lookup(param_2 + 0xc,iStack_34,param_4 + 0x30);
  if ((*(byte *)(param_4 + 0xf) & 4) != 0) {
    param_3 = 0;
  }
  piStack_3c = piVar3;
LAB_c06a52ac:
  iVar11 = piVar3[6];
  if (iVar11 == 0) goto LAB_c06a53aa;
LAB_c06a52be:
  iVar10 = *(int *)(iVar11 + 0xd0);
LAB_c06a52c8:
  auStack_2c[0] = 0xffffffff;
  cStack_2d = '\0';
  iVar4 = 0;
  iVar9 = iVar11;
  do {
    iStack_50 = iVar4;
    pcStack_4c = &cStack_2d;
    iVar4 = find_match(iVar9,param_3,param_5,auStack_2c);
    iVar9 = *(int *)(iVar9 + 0x50);
    if (iVar9 == 0) {
      iVar8 = piVar3[3];
      if (iVar8 != 0 && iVar8 != iVar11) goto LAB_c06a531c;
      goto LAB_c06a534c;
    }
  } while (*(int *)(iVar9 + 0xd0) == iVar10);
  iVar8 = piVar3[3];
  if (iVar8 != iVar11 && iVar8 != 0) {
LAB_c06a531c:
    do {
      if (*(int *)(iVar8 + 0xd0) != iVar10) goto LAB_c06a5324;
      iStack_50 = iVar4;
      pcStack_4c = &cStack_2d;
      iVar4 = find_match(iVar8,param_3,param_5,auStack_2c);
      iVar8 = *(int *)(iVar8 + 0x50);
    } while (iVar8 != 0 && iVar8 != iVar11);
  }
  iVar8 = iVar9;
LAB_c06a5324:
  if (iVar4 == 0 && iVar8 != 0) {
    iVar4 = 0;
    do {
      iStack_50 = iVar4;
      pcStack_4c = &cStack_2d;
      iVar4 = find_match(iVar8,param_3,param_5,auStack_2c);
      iVar8 = *(int *)(iVar8 + 0x50);
    } while (iVar8 != 0);
  }
LAB_c06a534c:
  if (cStack_2d != '\0') {
    iVar10 = *(int *)(iVar11 + 0x50);
    if ((iVar10 == 0) || (*(int *)(iVar10 + 0xd0) != *(int *)(iVar11 + 0xd0))) {
      iVar10 = piVar3[3];
    }
    if (iVar10 != iVar11) {
      piVar3[6] = iVar10;
    }
  }
  if (iVar4 == 0) goto LAB_c06a53c2;
  if (*(int *)(iVar4 + 0x74) != 0) goto LAB_c06a53ce;
LAB_c06a5372:
  if (*(int *)(iStack_44 + 0x3bc) != iVar4) {
LAB_c06a53e2:
    iVar11 = iVar4;
    if (*(int *)(iVar4 + 0x90) << 7 < 0) {
LAB_c06a5558:
      piVar3 = (int *)(iVar11 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = *piVar3 + 1;
      *(undefined4 *)(iVar11 + 0x48) = 0xffff8ad0;
      *(int *)(iVar11 + 0x44) = *(int *)(iVar11 + 0x44) + 1;
      __local_bh_enable_ip(0xc06a5558,0x200);
      if ((*(int *)(iVar11 + 0x20) != 0) &&
         (uVar6 = *(uint *)(*(int *)(iVar11 + 0x20) + 0x14) & 0xfffffffc,
         (*(uint *)(iVar11 + 0x14) & 0xfffffffc) != uVar6)) {
        *(uint *)(iVar11 + 0x14) = uVar6 | 1;
        return iVar11;
      }
    }
    else if (((int)((uint)*(byte *)(iStack_40 + 0xf) << 0x1e) < 0) &&
            (-1 < *(int *)(iVar4 + 0x90) << 0x1e)) {
      piVar3 = (int *)(iVar4 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = *piVar3 + 1;
      *(undefined4 *)(iVar4 + 0x48) = 0xffff8ad0;
      *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
      __local_bh_enable_ip(0xc06a55bc,0x200);
      iVar11 = ip6_rt_cache_alloc_constprop_0(iVar4,iStack_34);
      dst_release(iVar4);
      if (iVar11 == 0) {
        iVar11 = *(int *)(iStack_44 + 0x3bc);
      }
      else {
        *(undefined4 **)(iVar11 + 0xc4) = &DAT_c08346c0;
        *(ushort *)(iVar11 + 0x30) = *(ushort *)(iVar11 + 0x30) | 0x10;
        *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) =
             *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) + 0x200;
        piVar3 = DAT_c08346c4;
        *(undefined4 **)(iVar11 + 0xbc) = &DAT_c08346c0;
        piVar7 = (int *)(iVar11 + 0xbc);
        *(int **)(iVar11 + 0xc0) = DAT_c08346c4;
        DAT_c08346c4 = piVar7;
        *piVar3 = iVar11 + 0xbc;
        __local_bh_enable_ip(0xc06a5608,0x200);
      }
      piVar3 = (int *)(iVar11 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = *piVar3 + 1;
    }
    else {
      *(undefined4 *)(iVar4 + 0x48) = 0xffff8ad0;
      *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
      iVar11 = **(int **)(iVar4 + 0xcc);
      if (iVar11 == 0) {
        piVar3 = (int *)(iVar4 + 0x40);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar5 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar5);
        *piVar3 = *piVar3 + 1;
        __local_bh_enable_ip(0xc06a5474,0x200);
        iVar11 = __ip6_dst_alloc(&DAT_c082e2c8,*(undefined4 *)(iVar4 + 0xc),
                                 *(undefined2 *)(iVar4 + 0x30));
        if (iVar11 == 0) {
          HintPreloadData(0x40);
          do {
            ExclusiveAccess(0x40);
            bVar5 = (bool)hasExclusiveAccess(0x40);
          } while (!bVar5);
          iVar11 = 0;
          _DAT_00000040 = _DAT_00000040 + 1;
        }
        else {
          ip6_rt_copy_init(iVar11,iVar4);
          uVar1 = *(undefined1 *)(iVar4 + 0xda);
          *(uint *)(iVar11 + 0x90) = *(uint *)(iVar11 + 0x90) | 0x40000000;
          *(undefined1 *)(iVar11 + 0xda) = uVar1;
          *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)&iStack_50 & 0xffffe000) + 4) + 0x200;
          piVar7 = *(int **)(iVar4 + 0xcc);
          if (piVar7 == (int *)0x0) {
            dst_destroy(iVar11);
            iVar11 = iVar4;
          }
          else {
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar10 = *piVar7;
              bVar5 = false;
              if (iVar10 == 0) {
                bVar2 = (bool)hasExclusiveAccess(piVar7);
                bVar5 = true;
                if (bVar2) {
                  bVar5 = false;
                  *piVar7 = iVar11;
                }
              }
            } while (bVar5);
            piVar3 = (int *)(iVar11 + 0x40);
            if (iVar10 != 0) {
              piVar3 = (int *)(iVar10 + 0x40);
              dst_destroy(iVar11);
              iVar11 = iVar10;
            }
          }
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar5 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar5);
          *piVar3 = *piVar3 + 1;
          if (*(int *)(iVar11 + 0x20) != 0) {
            uVar6 = *(uint *)(*(int *)(iVar11 + 0x20) + 0x14) & 0xfffffffc;
            if ((*(uint *)(iVar11 + 0x14) & 0xfffffffc) != uVar6) {
              *(uint *)(iVar11 + 0x14) = uVar6 | 1;
            }
          }
          __local_bh_enable_ip(0xc06a553c,0x200);
        }
        dst_release(iVar4);
        return iVar11;
      }
      piVar3 = (int *)(iVar11 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = *piVar3 + 1;
      if (*(int *)(iVar11 + 0x20) != 0) {
        uVar6 = *(uint *)(*(int *)(iVar11 + 0x20) + 0x14) & 0xfffffffc;
        if ((*(uint *)(iVar11 + 0x14) & 0xfffffffc) != uVar6) {
          *(uint *)(iVar11 + 0x14) = uVar6 | 1;
        }
      }
      __local_bh_enable_ip(0xc06a5446,0x200);
    }
    return iVar11;
  }
  do {
    uVar6 = (uint)*(ushort *)((int)piVar3 + 0x12);
    do {
      if ((int)(uVar6 << 0x1f) < 0) goto LAB_c06a538c;
      piVar3 = (int *)*piVar3;
      uVar6 = (uint)*(ushort *)((int)piVar3 + 0x12);
    } while (-1 < (int)(uVar6 << 0x1d));
    if (piVar3 != (int *)0x0) goto LAB_c06a52ac;
LAB_c06a538c:
    if (-1 < (int)(param_5 << 0x1e)) {
      iVar11 = iVar4;
      goto LAB_c06a5558;
    }
    param_5 = param_5 & 0xfffffffd;
    iVar11 = piStack_3c[6];
    piVar3 = piStack_3c;
    if (iVar11 != 0) goto LAB_c06a52be;
LAB_c06a53aa:
    cStack_2d = '\0';
    iVar11 = piVar3[3];
    auStack_2c[0] = 0xffffffff;
    piVar3[6] = iVar11;
    iVar10 = *(int *)(iVar11 + 0xd0);
    if (iVar11 != 0) goto LAB_c06a52c8;
LAB_c06a53c2:
    iVar4 = puStack_38[0xef];
    if (*(int *)(iVar4 + 0x74) == 0) goto LAB_c06a5372;
LAB_c06a53ce:
    iVar4 = rt6_multipath_select(iVar4,iStack_40,param_3,param_5);
    if (*(int *)(iStack_44 + 0x3bc) != iVar4) goto LAB_c06a53e2;
  } while( true );
}
