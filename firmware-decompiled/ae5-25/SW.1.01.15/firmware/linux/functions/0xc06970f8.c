// 功能：unix 流连接：解析目标，必要时自动绑定，分配新 skb/socket 并把连接请求排入监听队列、等待对端处理。
// 名称：unix_stream_connect
// 地址：0xc06970f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_stream_connect(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  _STACK *p_Var7;
  int iVar8;
  int *piVar9;
  char **ppcVar10;
  int *piVar11;
  _STACK *p_Var12;
  _func_290 *p_Var13;
  int iVar14;
  int iVar15;
  uint *apuStack_40 [2];
  _STACK *p_Stack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  uint auStack_2c [2];

  iVar14 = param_1[5];
  uVar4 = unix_mkname(param_2,param_3,&uStack_30);
  auStack_2c[0] = uVar4;
  if ((-1 < (int)uVar4) &&
     (((-1 < (int)(param_1[2] << 0x1c) || (*(int *)(iVar14 + 0x1c8) != 0)) ||
      (auStack_2c[0] = unix_autobind(param_1), auStack_2c[0] == 0)))) {
    if ((param_4 & 0x800) == 0) {
      iVar15 = *(int *)(iVar14 + 0x150);
    }
    else {
      iVar15 = 0;
    }
    auStack_2c[0] = 0xfffffff4;
    iVar5 = unix_create1(&DAT_c082e2c8,0);
    if (iVar5 != 0) {
      puVar6 = (undefined4 *)sock_wmalloc(iVar5,1,0,0x24000c0);
      if (puVar6 == (undefined4 *)0x0) {
        kfree_skb();
        unix_release_sock(iVar5,0);
        return auStack_2c[0];
      }
      puStack_34 = param_1;
      do {
        while( true ) {
          apuStack_40[0] = auStack_2c;
          p_Var7 = (_STACK *)
                   unix_find_other_constprop_0
                             (param_2,uVar4,*(undefined2 *)(iVar14 + 0xe2),uStack_30);
          puVar3 = puStack_34;
          if (p_Var7 == (_STACK *)0x0) {
            p_Stack_38 = p_Var7;
            kfree_skb(puVar6);
            unix_release_sock(iVar5,p_Stack_38);
            return auStack_2c[0];
          }
          if (-1 < p_Var7[4].num << 0x1f) break;
LAB_c069728a:
          p_Var12 = p_Var7 + 5;
          HintPreloadData(p_Var12);
          do {
            ExclusiveAccess(p_Var12);
            iVar8 = p_Var12->num + -1;
            bVar2 = (bool)hasExclusiveAccess(p_Var12);
          } while (!bVar2);
          p_Var12->num = iVar8;
          if (iVar8 == 0) {
            sk_free(p_Var7);
          }
        }
        auStack_2c[0] = 0xffffff91;
        if ((*(char *)((int)&p_Var7->comp + 2) != '\n') ||
           (bVar1 = *(byte *)((int)&p_Var7[0x13].num + 2), (bVar1 & 1) != 0)) goto LAB_c069724c;
        if ((uint)p_Var7[6].num_alloc <= (uint)p_Var7[0xf].num_alloc) {
          if (*(char *)(iVar14 + 0x12) == '\x01') {
            auStack_2c[0] = 0xffffff96;
            goto LAB_c069724c;
          }
          if (*(char *)(iVar14 + 0x12) != '\a') {
            auStack_2c[0] = 0xffffffea;
            goto LAB_c069724c;
          }
          if (*(char *)(iVar14 + 0x12) == '\a') {
            piVar9 = (int *)(iVar14 + 100);
            HintPreloadData(piVar9);
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + 1;
            *(int *)(iVar5 + 0x1ec) = iVar14;
            *(undefined1 *)(iVar5 + 0x12) = 1;
            *(undefined2 *)(iVar5 + 0xe2) = *(undefined2 *)(iVar14 + 0xe2);
            p_Stack_38 = p_Var7;
            auStack_2c[0] = bVar1 & 1;
            init_peercred(iVar5);
            p_Var7 = p_Stack_38;
            *(int *)(iVar5 + 0xb4) = iVar5 + 0x204;
            if (p_Stack_38[0x17].data != (char **)0x0) {
              p_Var12 = p_Stack_38 + 0x17;
              path_get(p_Var12);
              ppcVar10 = p_Var7[0x17].data;
              *(int *)(iVar5 + 0x1cc) = p_Var12->num;
              *(char ***)(iVar5 + 0x1d0) = ppcVar10;
            }
            p_Var13 = p_Stack_38[0x16].comp;
            HintPreloadData(p_Var13);
            do {
              ExclusiveAccess(p_Var13);
              bVar2 = (bool)hasExclusiveAccess(p_Var13);
            } while (!bVar2);
            *(int *)p_Var13 = *(int *)p_Var13 + 1;
            *(_func_290 **)(iVar5 + 0x1c8) = p_Stack_38[0x16].comp;
            put_pid(*(undefined4 *)(iVar14 + 0x144));
            piVar9 = *(int **)(iVar14 + 0x148);
            if (piVar9 != (int *)0x0) {
              HintPreloadData(piVar9);
              do {
                ExclusiveAccess(piVar9);
                iVar15 = *piVar9;
                bVar2 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar2);
              *piVar9 = iVar15 + -1;
              if (iVar15 + -1 == 0) {
                __put_cred();
              }
            }
            ppcVar10 = p_Stack_38[0x10].data;
            if (ppcVar10 != (char **)0x0) {
              HintPreloadData(ppcVar10);
              do {
                ExclusiveAccess(ppcVar10);
                bVar2 = (bool)hasExclusiveAccess(ppcVar10);
              } while (!bVar2);
              *ppcVar10 = *ppcVar10 + 1;
            }
            *(char ***)(iVar14 + 0x144) = ppcVar10;
            piVar9 = (int *)p_Stack_38[0x10].sorted;
            HintPreloadData(piVar9);
            piVar9[0x1c] = 0;
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + 1;
            piVar11 = (int *)(iVar5 + 100);
            *(int **)(iVar14 + 0x148) = piVar9;
            *puVar3 = 3;
            HintPreloadData(piVar11);
            *(undefined1 *)(iVar14 + 0x12) = 1;
            do {
              ExclusiveAccess(piVar11);
              bVar2 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar2);
            *piVar11 = *piVar11 + 1;
            *(int *)(iVar14 + 0x1ec) = iVar5;
            piVar9 = (int *)p_Stack_38[6].sorted;
            *puVar6 = &p_Stack_38[6].data;
            puVar6[1] = piVar9;
            *piVar9 = (int)puVar6;
            p_Stack_38[6].sorted = (int)puVar6;
            p_Stack_38[6].num_alloc = p_Stack_38[6].num_alloc + 1;
            (*(code *)p_Stack_38[0x15].data)(p_Stack_38);
            p_Var7 = p_Stack_38 + 5;
            HintPreloadData(p_Var7);
            do {
              ExclusiveAccess(p_Var7);
              iVar14 = p_Var7->num + -1;
              bVar2 = (bool)hasExclusiveAccess(p_Var7);
            } while (!bVar2);
            p_Var7->num = iVar14;
            if (iVar14 == 0) {
              sk_free(p_Stack_38);
              return 0;
            }
            return 0;
          }
          goto LAB_c069728a;
        }
        auStack_2c[0] = 0xfffffff5;
        if (iVar15 == 0) {
LAB_c069724c:
          p_Stack_38 = p_Var7;
          kfree_skb(puVar6);
          unix_release_sock(iVar5,0);
          p_Var7 = p_Stack_38 + 5;
          HintPreloadData(p_Var7);
          do {
            ExclusiveAccess(p_Var7);
            iVar14 = p_Var7->num + -1;
            bVar2 = (bool)hasExclusiveAccess(p_Var7);
          } while (!bVar2);
          p_Var7->num = iVar14;
          if (iVar14 == 0) {
            sk_free(p_Stack_38);
            return auStack_2c[0];
          }
          return auStack_2c[0];
        }
        p_Stack_38 = p_Var7;
        iVar15 = unix_wait_for_peer(p_Var7,iVar15);
        auStack_2c[0] = 0xfffffe00;
        if (iVar15 != 0x7fffffff) {
          auStack_2c[0] = 0xfffffffc;
        }
        p_Var7 = p_Stack_38;
        if ((**(uint **)(*(int *)(((uint)apuStack_40 & 0xffffe000) + 0xc) + 4) & 1) != 0)
        goto LAB_c069724c;
        p_Var7 = p_Stack_38 + 5;
        HintPreloadData(p_Var7);
        do {
          ExclusiveAccess(p_Var7);
          iVar8 = p_Var7->num + -1;
          bVar2 = (bool)hasExclusiveAccess(p_Var7);
        } while (!bVar2);
        p_Var7->num = iVar8;
        if (iVar8 == 0) {
          sk_free(p_Stack_38);
        }
      } while( true );
    }
  }
  kfree_skb(0);
  return auStack_2c[0];
}
