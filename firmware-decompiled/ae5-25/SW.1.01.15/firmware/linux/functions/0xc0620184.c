// 功能：尝试从 socket 接收队列取数据报（非阻塞路径）：加锁摘取 skb 或返回克隆，支持 MSG_PEEK、忙轮询与错误队列，更新 off/peeked/err，返回 skb 或 NULL。
// 名称：__skb_try_recv_datagram
// 地址：0xc0620184
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __skb_try_recv_datagram
                (int param_1,uint param_2,uint *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  byte in_Q;
  uint in_cpsr;
  undefined1 auStack_30 [4];
  int *piStack_2c;

  piStack_2c = (int *)(param_1 + 0x7c);
  bVar8 = *(int *)(param_1 + 300) == 0;
  if (!bVar8) {
    piVar5 = (int *)(param_1 + 300);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar8 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar8);
    *piVar5 = 0;
    piVar5 = (int *)-iVar3;
    bVar8 = iVar3 == 0;
    if (!bVar8) goto LAB_c0620290;
  }
  iVar3 = 0;
  do {
    uVar6 = *param_4;
    *param_6 = piStack_2c;
    disableIRQinterrupts();
    piVar5 = *(int **)(param_1 + 0x7c);
    if (piStack_2c != piVar5) {
      *param_6 = piVar5;
      *param_3 = (*(byte *)((int)piVar5 + 0x62) & 0x1f) >> 4;
      if ((param_2 & 2) == 0) {
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
        iVar3 = *piVar5;
        piVar4 = (int *)piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        goto LAB_c0620278;
      }
      uVar2 = piVar5[0x15];
      uVar7 = uVar6;
      if (uVar6 < uVar2) {
LAB_c0620200:
        piVar4 = piVar5;
        if (-1 < (int)((uint)*(byte *)((int)piVar5 + 0x62) << 0x1b)) {
LAB_c0620216:
          piVar5 = piVar4;
          if (piVar4[0x2c] != 1) {
            piStack_2c = (int *)((uint)(byte)((iVar3 < 0) << 4 | bVar8 << 3 | 4U | in_Q) << 0x1b);
            piVar5 = (int *)skb_clone(piVar4,0x2080020);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)&DAT_fffffff4;
              goto LAB_c0620290;
            }
            *(int **)piVar4[1] = piVar5;
            *(int **)(*piVar4 + 4) = piVar5;
            piVar5[1] = piVar4[1];
            iVar3 = *piVar4;
            *piVar5 = iVar3;
            consume_skb(piVar4,iVar3,piVar5,piStack_2c);
          }
          *(byte *)((int)piVar5 + 0x62) = *(byte *)((int)piVar5 + 0x62) | 0x10;
        }
        if (piVar5 < (int *)0xfffff001) {
          piVar4 = piVar5 + 0x2c;
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar8 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar8);
          *piVar4 = *piVar4 + 1;
LAB_c0620278:
          *param_4 = uVar6;
          return piVar5;
        }
        goto LAB_c0620290;
      }
      while( true ) {
        bVar1 = uVar7 == 0;
        uVar7 = uVar7 - uVar2;
        if ((uVar2 == 0 && bVar1) &&
           (uVar6 = *(byte *)((int)piVar5 + 0x62) & 0x10,
           (*(byte *)((int)piVar5 + 0x62) & 0x10) == 0)) {
          piVar4 = piVar5;
          goto LAB_c0620216;
        }
        piVar5 = (int *)*piVar5;
        if (piStack_2c == piVar5) break;
        *param_6 = piVar5;
        *param_3 = (*(byte *)((int)piVar5 + 0x62) & 0x1f) >> 4;
        uVar2 = piVar5[0x15];
        uVar6 = uVar7;
        if (uVar7 < uVar2) goto LAB_c0620200;
      }
    }
    uVar6 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    if ((((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(param_1 + 0xa0) == 0)) ||
        (*(int *)((uint)auStack_30 & 0xffffe000) << 0x1e < 0)) ||
       (**(int **)(((int *)((uint)auStack_30 & 0xffffe000))[3] + 4) << 0x1f < 0)) break;
    iVar3 = sk_busy_loop(param_1,param_2 & 0x40);
    bVar8 = iVar3 == 0;
    in_cpsr = uVar6;
  } while (!bVar8);
  piVar5 = (int *)0xfffffff5;
LAB_c0620290:
  *param_5 = piVar5;
  return (int *)0x0;
}
