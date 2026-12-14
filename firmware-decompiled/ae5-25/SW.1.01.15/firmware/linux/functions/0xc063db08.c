// 功能：运行 qdisc 发送循环：从 qdisc 的待重发链表（+0x48）、gso_skb（+0x84）或 dequeue 回调取 skb（按 GSO/字节量或最多 8 个聚合），调用 sch_direct_xmit 发送并按配额 0x40 递减，仍有配额且无需调度时重试，最后递增 qdisc 运行计数。
// 名称：__qdisc_run
// 地址：0xc063db08
// 组件：Linux
// 反编译器：Ghidra 12.2

void __qdisc_run(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_28;
  undefined4 uStack_24;

  iVar7 = 0x40;
  do {
    puVar5 = *(undefined4 **)(param_1 + 0x48);
    piVar9 = *(int **)(param_1 + 0x2c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(param_1 + 0x84);
      if (puVar5 == (undefined4 *)0x0) {
        if (((*(int *)(param_1 + 8) << 0x1b < 0) && ((piVar9[0x10] & 7U) != 0)) ||
           (puVar5 = (undefined4 *)(**(code **)(param_1 + 4))(param_1), puVar5 == (undefined4 *)0x0)
           ) goto LAB_c063db46;
      }
      else {
        piVar9 = (int *)((uint)*(ushort *)(puVar5 + 0x18) * 0x78 + *(int *)(*piVar9 + 0x228));
        if ((piVar9[0x10] & 7U) != 0) goto LAB_c063db46;
        *(undefined4 *)(param_1 + 0x84) = 0;
        iVar6 = puVar5[6];
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - iVar6;
      }
      if ((*(uint *)(param_1 + 8) & 0x10) == 0) {
        sVar1 = *(short *)(puVar5 + 0x18);
        iVar6 = 0;
        puVar4 = puVar5;
        do {
          puVar2 = (undefined4 *)(**(code **)(param_1 + 4))(param_1);
          if (puVar2 == (undefined4 *)0x0) {
            iVar6 = iVar6 + 1;
            goto LAB_c063dc18;
          }
          if (*(short *)(puVar2 + 0x18) != sVar1) {
            iVar6 = iVar6 + 1;
            *(undefined4 **)(param_1 + 0x84) = puVar2;
            iVar8 = puVar2[6];
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
            *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + iVar8;
            goto LAB_c063dc18;
          }
          iVar6 = iVar6 + 1;
          *puVar4 = puVar2;
          puVar4 = puVar2;
        } while (iVar6 != 8);
        iVar6 = 9;
LAB_c063dc18:
        uStack_24 = 1;
        *puVar4 = 0;
        piVar9 = *(int **)(param_1 + 0x2c);
      }
      else {
        iVar8 = piVar9[0x12] - (piVar9[0x11] + puVar5[0x15]);
        puVar4 = puVar5;
        if (iVar8 < 1) {
          iVar6 = 1;
        }
        else {
          iVar6 = 1;
          do {
            puVar2 = (undefined4 *)(**(code **)(param_1 + 4))(param_1);
            if (puVar2 == (undefined4 *)0x0) break;
            iVar3 = puVar2[0x15];
            iVar6 = iVar6 + 1;
            *puVar4 = puVar2;
            iVar8 = iVar8 - iVar3;
            puVar4 = puVar2;
          } while (0 < iVar8);
        }
        *puVar4 = 0;
        piVar9 = *(int **)(param_1 + 0x2c);
        uStack_24 = 1;
      }
    }
    else {
      if ((*(uint *)((uint)*(ushort *)(puVar5 + 0x18) * 0x78 + *(int *)(*piVar9 + 0x228) + 0x40) & 7
          ) != 0) goto LAB_c063db46;
      *(undefined4 *)(param_1 + 0x48) = 0;
      iVar6 = 1;
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - puVar5[6];
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      uStack_24 = 0;
    }
    iStack_28 = param_1 + 0x58;
    iVar8 = sch_direct_xmit(puVar5,param_1,*piVar9,
                            (uint)*(ushort *)(puVar5 + 0x18) * 0x78 + *(int *)(*piVar9 + 0x228));
    if (iVar8 == 0) goto LAB_c063db46;
    iVar7 = iVar7 - iVar6;
  } while ((0 < iVar7) && (-1 < *(int *)((uint)&iStack_28 & 0xffffe000) << 0x1e));
  __netif_schedule(param_1);
LAB_c063db46:
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  return;
}
