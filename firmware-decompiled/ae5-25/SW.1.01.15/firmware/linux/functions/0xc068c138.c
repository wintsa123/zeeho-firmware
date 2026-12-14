// 功能：xfrm 查找主流程：解析套接字策略和全局策略，创建/复用 bundle，缓存结果并返回目的路由或错误码。
// 名称：xfrm_lookup
// 地址：0xc068c138
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_lookup(int param_1,uint param_2,undefined4 param_3,int param_4,byte param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iStack_40;
  uint uStack_3c;
  int aiStack_38 [3];
  byte bStack_2c;

  uVar1 = **(undefined2 **)(param_2 + 0x10);
  uStack_3c = 0;
  if ((param_4 == 0) ||
     (((*(char *)(param_4 + 0x12) == '\f' && (param_4 = *(int *)(param_4 + 0x50), param_4 == 0)) ||
      (*(int *)(param_4 + 0xbc) == 0)))) {
LAB_c068c29a:
    bStack_2c = param_5;
    aiStack_38[2] = param_2;
    if ((((int)((uint)*(ushort *)(param_2 + 0x30) << 0x1e) < 0) || (*(int *)(param_1 + 0x738) == 0))
       || (uVar2 = flow_cache_lookup(param_1,param_3,uVar1,1,0xc068d03d,aiStack_38 + 2), uVar2 == 0)
       ) {
      if ((param_5 & 1) == 0) goto LAB_c068c274;
      uVar9 = 0xfffffffe;
      uVar10 = 0;
    }
    else {
      if (0xfffff000 < uVar2) {
LAB_c068c352:
        if ((param_5 & 4) == 0) {
          dst_release(param_2);
          return uVar2;
        }
        return uVar2;
      }
      iStack_40 = *(int *)(uVar2 + 0xc);
      uStack_3c = *(uint *)(uVar2 + 0x10);
      uVar10 = uVar2 - 0xe0;
      mmiocpy(aiStack_38,(void *)(uVar2 + 4),iStack_40 << 2);
      iVar6 = *(int *)(uVar2 - 4);
LAB_c068c1e0:
      if ((iVar6 != 0) || ((int)uStack_3c < 1)) {
        iVar6 = -1;
        uVar2 = uVar10;
LAB_c068c1ec:
        if (iStack_40 != 0) goto LAB_c068c1f2;
        if ((param_5 & 1) == 0) goto LAB_c068c23a;
        goto LAB_c068c36c;
      }
      if (*(int *)(param_1 + 0x784) == 0) {
        uVar9 = 0xfffffff5;
      }
      else {
        uVar9 = 0xffffffbe;
      }
    }
    dst_release(uVar10);
    if ((param_5 & 4) != 0) {
      return uVar9;
    }
    iVar6 = -1;
  }
  else {
    iStack_40 = 1;
    aiStack_38[0] = xfrm_sk_policy_lookup(param_4,1,param_3,uVar1);
    uVar2 = xfrm_expand_policies_constprop_0(aiStack_38,&iStack_40,&uStack_3c);
    if ((int)uVar2 < 0) goto LAB_c068c352;
    if (iStack_40 == 0) goto LAB_c068c29a;
    if (0 < (int)uStack_3c) {
      uVar2 = xfrm_resolve_and_create_bundle(aiStack_38,iStack_40,param_3,uVar1,param_2);
      if (0xfffff000 < uVar2) {
        if (-1 < iStack_40 + -1) {
          piVar5 = aiStack_38 + iStack_40;
          do {
            piVar5 = piVar5 + -1;
            piVar7 = (int *)(*piVar5 + 0x10);
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar6 = *piVar7;
              bVar11 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar11);
            *piVar7 = iVar6 + -1;
            if (iVar6 + -1 == 0) {
              xfrm_policy_destroy();
            }
          } while (aiStack_38 != piVar5);
        }
        goto LAB_c068c352;
      }
      if (uVar2 != 0) {
        piVar5 = (int *)(uVar2 + 0x40);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar11 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar11);
        *piVar5 = *piVar5 + 1;
        iVar6 = *(int *)(uVar2 + 0xdc);
        *(ushort *)(uVar2 + 0x30) = *(ushort *)(uVar2 + 0x30) | 0x10;
        uVar10 = uVar2;
        goto LAB_c068c1e0;
      }
      uStack_3c = uVar2;
      iVar6 = iStack_40 + -1;
      goto LAB_c068c1ec;
    }
    iVar6 = iStack_40 + -1;
    uVar2 = 0;
LAB_c068c1f2:
    if (((param_5 & 1) == 0) || ((int)((uint)*(byte *)(aiStack_38[0] + 0x116) << 0x1e) < 0)) {
      if (0 < iStack_40) {
        iVar8 = 0;
        piVar5 = aiStack_38;
        do {
          uVar3 = get_seconds();
          iVar8 = iVar8 + 1;
          iVar4 = *piVar5;
          *(undefined4 *)(iVar4 + 0xd8) = uVar3;
          *(undefined4 *)(iVar4 + 0xdc) = 0;
          piVar5 = piVar5 + 1;
        } while (iVar8 < iStack_40);
      }
      if (-1 < (int)uStack_3c) {
        uVar10 = uVar2;
        if (uStack_3c == 0) {
          uVar10 = param_2;
          param_2 = uVar2;
        }
        dst_release(param_2);
        param_2 = uVar10;
LAB_c068c23a:
        if (-1 < iVar6) {
          piVar5 = aiStack_38 + iVar6;
          do {
            while( true ) {
              piVar7 = (int *)(*piVar5 + 0x10);
              HintPreloadData(piVar7);
              do {
                ExclusiveAccess(piVar7);
                iVar6 = *piVar7;
                bVar11 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar11);
              *piVar7 = iVar6 + -1;
              if (iVar6 + -1 != 0) break;
              xfrm_policy_destroy();
              bVar11 = aiStack_38 == piVar5;
              piVar5 = piVar5 + -1;
              if (bVar11) goto LAB_c068c274;
            }
            bVar11 = aiStack_38 != piVar5;
            piVar5 = piVar5 + -1;
          } while (bVar11);
        }
LAB_c068c274:
        if (param_2 == 0) {
          return 0;
        }
        if (*(int *)(param_2 + 0x24) == 0) {
          return param_2;
        }
        if (*(char *)(*(int *)(param_2 + 0x24) + 0x94) == '\x01') {
          *(ushort *)(param_2 + 0x30) = *(ushort *)(param_2 + 0x30) | 0x80;
          return param_2;
        }
        return param_2;
      }
      uVar9 = 0xffffffff;
    }
    else {
LAB_c068c36c:
      uVar9 = 0xfffffffe;
    }
    dst_release(uVar2);
    if ((param_5 & 4) != 0) goto LAB_c068c2d2;
  }
  dst_release(param_2);
LAB_c068c2d2:
  if (-1 < iVar6) {
    piVar5 = aiStack_38 + iVar6;
    do {
      piVar7 = (int *)(*piVar5 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar6 = *piVar7;
        bVar11 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar11);
      *piVar7 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        xfrm_policy_destroy();
      }
      bVar11 = aiStack_38 != piVar5;
      piVar5 = piVar5 + -1;
    } while (bVar11);
  }
  return uVar9;
}
