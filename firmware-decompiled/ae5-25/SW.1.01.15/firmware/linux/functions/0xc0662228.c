// 功能：整理 TCP 接收 rbtree 中的小片段：分配更大的 skb 并把多个相邻片段数据复制合并，释放原 skb，降低内存占用。
// 名称：tcp_collapse
// 地址：0xc0662228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06622b8) */
/* WARNING: Removing unreachable block (ram,0xc0662272) */
/* WARNING: Type propagation algorithm not settling */

void tcp_collapse(int ******param_1,int ******param_2,int ******param_3,int ******param_4,
                 int ******param_5,int ******param_6,int param_7)

{
  code *pcVar1;
  bool bVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  undefined4 uVar5;
  int ******ppppppiVar6;
  int ******ppppppiVar7;
  int iVar8;
  int iVar9;
  int ******ppppppiVar10;
  int iVar11;
  int *******pppppppiVar12;
  int ******ppppppiVar13;
  int iStack_3c;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;

  do {
    if (param_4 == (int ******)0x0 || param_4 == param_5) {
      return;
    }
    if (param_2 == (int ******)0x0) goto LAB_c06622aa;
LAB_c066224c:
    ppppppiVar6 = (int ******)param_4[7];
    ppppppiVar3 = (int ******)*param_4;
    if (param_2 == ppppppiVar3) {
      ppppppiVar3 = (int ******)0x0;
    }
    if ((int)param_6 - (int)ppppppiVar6 < 0) {
      do {
        if ((((uint)param_4[9] & 3) == 0) &&
           ((param_4[0x15] < (int *****)((int)param_4[0x2b] - ((int)param_4[0x2b] >> 1)) ||
            ((int)param_4[6] - (int)param_6 < 0)))) {
LAB_c06622d4:
          iStack_2c = 0;
          pppppppiStack_34 = (int *******)&pppppppiStack_34;
          iStack_3c = (int)param_6 - param_7;
          pppppppiStack_30 = pppppppiStack_34;
          if (-1 < iStack_3c) {
            return;
          }
          goto LAB_c06622fe;
        }
        if (ppppppiVar3 == (int ******)0x0 || param_5 == ppppppiVar3) {
          return;
        }
        if (ppppppiVar6 != (int ******)ppppppiVar3[6]) {
          if (((uint)param_4[9] & 3) != 0) {
            return;
          }
          goto LAB_c06622d4;
        }
        param_4 = ppppppiVar3;
        param_6 = ppppppiVar6;
        if (param_2 != (int ******)0x0) goto LAB_c066224c;
LAB_c06622aa:
        ppppppiVar3 = (int ******)rb_next(param_4);
        ppppppiVar6 = (int ******)param_4[7];
        if (-1 < (int)param_6 - (int)ppppppiVar6) break;
      } while( true );
    }
    param_4 = (int ******)tcp_collapse_one_constprop_0(param_4,param_2,param_3);
    if (param_4 == (int ******)0x0) {
      return;
    }
  } while( true );
LAB_c06622fe:
  iVar9 = param_7 - (int)param_6;
  iVar8 = iVar9;
  if (0xf3f < iVar9) {
    iVar8 = 0xf40;
  }
  pppppppiVar4 = (int *******)__alloc_skb(iVar8,0x2080020,0,0xffffffff);
  if (pppppppiVar4 == (int *******)0x0) {
LAB_c066244e:
    pppppppiVar12 = (int *******)*pppppppiStack_34;
    pppppppiVar4 = pppppppiStack_34;
    if ((int ********)pppppppiStack_34 == &pppppppiStack_34) {
      return;
    }
    while( true ) {
      ppppppiVar3 = (int ******)*param_3;
      if (ppppppiVar3 == (int ******)0x0) {
        ppppppiVar6 = param_3;
      }
      else {
        while( true ) {
          if ((int)pppppppiVar4[6] - (int)ppppppiVar3[6] < 0) {
            ppppppiVar6 = ppppppiVar3 + 2;
          }
          else {
            ppppppiVar6 = ppppppiVar3 + 1;
          }
          if ((int ******)*ppppppiVar6 == (int ******)0x0) break;
          ppppppiVar3 = (int ******)*ppppppiVar6;
        }
      }
      *pppppppiVar4 = ppppppiVar3;
      pppppppiVar4[1] = (int ******)0x0;
      pppppppiVar4[2] = (int ******)0x0;
      *ppppppiVar6 = (int *****)pppppppiVar4;
      rb_insert_color(pppppppiVar4,param_3);
      if ((int ********)pppppppiVar12 == &pppppppiStack_34) break;
      pppppppiVar4 = pppppppiVar12;
      pppppppiVar12 = (int *******)*pppppppiVar12;
    }
    return;
  }
  pppppppiVar12 = pppppppiVar4 + 6;
  ppppppiVar3 = param_4 + 6;
  do {
    ppppppiVar10 = ppppppiVar3 + 4;
    ppppppiVar13 = (int ******)ppppppiVar3[1];
    ppppppiVar6 = (int ******)ppppppiVar3[2];
    ppppppiVar7 = (int ******)ppppppiVar3[3];
    *pppppppiVar12 = (int ******)*ppppppiVar3;
    pppppppiVar12[1] = ppppppiVar13;
    pppppppiVar12[2] = ppppppiVar6;
    pppppppiVar12[3] = ppppppiVar7;
    pppppppiVar12 = pppppppiVar12 + 4;
    ppppppiVar3 = ppppppiVar10;
  } while (ppppppiVar10 != param_4 + 0x12);
  pppppppiVar4[6] = param_6;
  pppppppiVar4[7] = param_6;
  if (param_2 == (int ******)0x0) {
    *pppppppiVar4 = (int ******)&pppppppiStack_34;
    pppppppiVar4[1] = (int ******)pppppppiStack_30;
    *pppppppiStack_30 = (int ******)pppppppiVar4;
    iStack_2c = iStack_2c + 1;
    pppppppiStack_30 = pppppppiVar4;
  }
  else {
    ppppppiVar3 = (int ******)param_4[1];
    *pppppppiVar4 = param_4;
    pppppppiVar4[1] = ppppppiVar3;
    *ppppppiVar3 = (int *****)pppppppiVar4;
    param_4[1] = (int *****)pppppppiVar4;
    param_2[2] = (int *****)((int)param_2[2] + 1);
  }
  if (pppppppiVar4[0x13] == (int ******)0x0) {
    if (pppppppiVar4[4] != (int ******)0x0) {
LAB_c06624aa:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06624aa);
      (*pcVar1)();
    }
  }
  else {
    (*(code *)pppppppiVar4[0x13])(pppppppiVar4);
  }
  ppppppiVar3 = param_1 + 0x22;
  pppppppiVar4[4] = param_1;
  HintPreloadData(ppppppiVar3);
  pppppppiVar4[0x13] = (int ******)(sock_rfree + 1);
  do {
    ExclusiveAccess(ppppppiVar3);
    bVar2 = (bool)hasExclusiveAccess(ppppppiVar3);
  } while (!bVar2);
  *ppppppiVar3 = (int *****)((int)*ppppppiVar3 + (int)pppppppiVar4[0x2b]);
  if (param_1[8][0x17] != (int ****)0x0) {
    param_1[0x26] = (int *****)((int)param_1[0x26] - (int)pppppppiVar4[0x2b]);
  }
  if (0 < iVar9) {
    iVar9 = (int)param_6 - (int)param_4[6];
    iVar11 = (int)param_4[7] - (int)param_6;
    while( true ) {
      if (iVar9 < 0) goto LAB_c06624aa;
      if (iVar11 < 1) {
        iVar9 = (int)param_6 - (int)param_4[7];
      }
      else {
        if (iVar8 <= iVar11) {
          iVar11 = iVar8;
        }
        uVar5 = skb_put(pppppppiVar4,iVar11);
        iVar9 = skb_copy_bits(param_4,iVar9,uVar5,iVar11);
        if (iVar9 != 0) goto LAB_c06624aa;
        param_6 = (int ******)((int)param_6 + iVar11);
        iVar8 = iVar8 - iVar11;
        pppppppiVar4[7] = (int ******)((int)pppppppiVar4[7] + iVar11);
        iVar9 = (int)param_6 - (int)param_4[7];
      }
      if ((-1 < iVar9) &&
         ((param_4 = (int ******)tcp_collapse_one_constprop_0(param_4,param_2,param_3),
          param_5 == param_4 || param_4 == (int ******)0x0 || (((uint)param_4[9] & 3) != 0))))
      goto LAB_c066244e;
      if (iVar8 < 1) break;
      iVar9 = (int)param_6 - (int)param_4[6];
      iVar11 = (int)param_4[7] - (int)param_6;
    }
    iStack_3c = (int)param_6 - param_7;
  }
  if (-1 < iStack_3c) goto LAB_c066244e;
  goto LAB_c06622fe;
}
