// 功能：从 wb 的脏 inode 链表中按时间条件摘取过期 inode：依 param_3/param_4(writeback_work) 选择截止时间（work->older_than_this、jiffies-30s 或仅同步模式不做时间限制）；从链表尾逐项检查 inode->dirtied_when 是否到期，移入临时链表，非 sync 时给 inode i_state 置 I_SYNC(0x1000)；跟踪并比较 inode 所属 wb，若发现跨多个 wb 则按 wb 分组把节点重新挂到 param_2 目标队列；返回移动的 inode 数量。
// 名称：move_expired_inodes
// 地址：0xc04aab98
// 组件：Linux
// 反编译器：Ghidra 12.2

int move_expired_inodes(int *param_1,int *****param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int ******ppppppiVar4;
  int ******ppppppiVar5;
  int *****pppppiVar6;
  int *****pppppiVar7;
  int *****pppppiVar8;
  bool bVar9;
  bool bVar10;
  int iStack_2c;
  int ******ppppppiStack_28;
  int ******ppppppiStack_24;

  ppppppiStack_28 = (int ******)&ppppppiStack_28;
  ppppppiStack_24 = (int ******)&ppppppiStack_28;
  if (param_3 == 0) {
    piVar3 = *(int **)(param_4 + 8);
  }
  else if ((int)((uint)*(byte *)(param_4 + 0x10) << 0x1b) < 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = &iStack_2c;
    iStack_2c = -0x426030;
  }
  iVar2 = 0;
  if (param_1 != (int *)*param_1) {
    bVar1 = false;
    pppppiVar8 = (int *****)0x0;
    do {
      ppppppiVar4 = (int ******)param_1[1];
      if (((piVar3 != (int *)0x0) && (*piVar3 - (int)ppppppiVar4[-4] < 0)) &&
         (-1 < -30000 - (int)ppppppiVar4[-4])) break;
      pppppiVar7 = *ppppppiVar4;
      pppppiVar6 = ppppppiVar4[1];
      iVar2 = iVar2 + 1;
      pppppiVar7[1] = (int ****)pppppiVar6;
      *pppppiVar6 = (int ****)pppppiVar7;
      ppppppiStack_28[1] = (int *****)ppppppiVar4;
      *ppppppiVar4 = (int *****)ppppppiStack_28;
      ppppppiVar4[1] = (int *****)&ppppppiStack_28;
      ppppppiStack_28 = ppppppiVar4;
      if (param_3 != 0) {
        disableIRQinterrupts();
        ppppppiVar4[-8] = (int *****)((uint)ppppppiVar4[-8] | 0x1000);
      }
      pppppiVar6 = ppppppiVar4[-0x19];
      if ((pppppiVar6 != DAT_c08009fc) &&
         (bVar9 = pppppiVar6 != pppppiVar8, bVar10 = pppppiVar8 != (int *****)0x0,
         pppppiVar8 = pppppiVar6, bVar10 && bVar9)) {
        bVar1 = true;
      }
    } while (param_1 != (int *)*param_1);
    if (bVar1) {
      while (&ppppppiStack_28 != (int *******)ppppppiStack_28) {
        pppppiVar8 = ppppppiStack_24[-0x19];
        if ((int *******)ppppppiStack_24 != &ppppppiStack_28) {
          ppppppiVar4 = ppppppiStack_24;
          ppppppiVar5 = (int ******)ppppppiStack_24[1];
          pppppiVar6 = pppppiVar8;
          while( true ) {
            if (pppppiVar8 == pppppiVar6) {
              pppppiVar7 = *ppppppiVar4;
              pppppiVar6 = ppppppiVar4[1];
              pppppiVar7[1] = (int ****)pppppiVar6;
              *pppppiVar6 = (int ****)pppppiVar7;
              pppppiVar6 = (int *****)*param_2;
              pppppiVar6[1] = (int ****)ppppppiVar4;
              *ppppppiVar4 = pppppiVar6;
              ppppppiVar4[1] = param_2;
              *param_2 = (int ****)ppppppiVar4;
            }
            if ((int *******)ppppppiVar5 == &ppppppiStack_28) break;
            pppppiVar6 = ppppppiVar5[-0x19];
            ppppppiVar4 = ppppppiVar5;
            ppppppiVar5 = (int ******)ppppppiVar5[1];
          }
        }
      }
      return iVar2;
    }
  }
  if (&ppppppiStack_28 != (int *******)ppppppiStack_28) {
    pppppiVar8 = (int *****)*param_2;
    ppppppiStack_28[1] = param_2;
    *param_2 = (int ****)ppppppiStack_28;
    *ppppppiStack_24 = pppppiVar8;
    pppppiVar8[1] = (int ****)ppppppiStack_24;
  }
  return iVar2;
}
