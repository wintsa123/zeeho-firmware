// 功能：邻居解析事件入口：根据邻居状态决定直接发送、把 skb 入队等待解析、启动/重置定时器或进入失败状态；无队列空间时丢弃 skb，返回是否需要调用者释放。
// 名称：__neigh_event_send
// 地址：0xc0630c80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __neigh_event_send(int param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  bVar1 = *(byte *)(param_1 + 0x49);
  uVar5 = (uint)bVar1;
  if ((bVar1 & 0xda) == 0) {
    if (*(char *)(param_1 + 0x4b) == '\0') {
      uVar9 = uVar5 & 5;
      if ((bVar1 & 5) == 0) {
        iVar6 = *(int *)(param_1 + 8);
        if (*(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x38) == 0) {
          *(undefined1 *)(param_1 + 0x49) = 0x20;
          *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
          __local_bh_enable_ip(0xc0630cbc,0x200);
          kfree_skb(param_2);
          return 1;
        }
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar6 + 0x34);
        neigh_del_timer();
        *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
        *(undefined1 *)(param_1 + 0x49) = 1;
        iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x40);
        if (iVar6 < 0x32) {
          iVar6 = -0x74fe;
        }
        else {
          iVar6 = iVar6 + -30000;
        }
        neigh_add_timer(param_1,iVar6);
        if (*(char *)(param_1 + 0x49) == '\x01') {
          bVar3 = true;
          if (param_2 != (undefined4 *)0x0) goto LAB_c0630d88;
LAB_c0630e3e:
          uVar9 = 1;
        }
        neigh_probe(param_1);
        goto LAB_c0630d18;
      }
      if ((int)(uVar5 << 0x1d) < 0) {
        neigh_del_timer();
        *(undefined1 *)(param_1 + 0x49) = 8;
        *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
        neigh_add_timer(param_1,*(int *)(*(int *)(param_1 + 8) + 0x48) + -30000);
        uVar5 = (uint)*(byte *)(param_1 + 0x49);
      }
      if (uVar5 == 1) {
        bVar3 = false;
        if (param_2 != (undefined4 *)0x0) {
LAB_c0630d88:
          if (*(uint *)(*(int *)(param_1 + 8) + 0x50) <
              (uint)(param_2[0x2b] + *(int *)(param_1 + 0x24))) {
            do {
              piVar4 = *(int **)(param_1 + 0x18);
              if ((piVar4 == (int *)(param_1 + 0x18)) || (piVar4 == (int *)0x0)) break;
              *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
              iVar6 = *piVar4;
              piVar7 = (int *)piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
              *(int **)(iVar6 + 4) = piVar7;
              *piVar7 = iVar6;
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - piVar4[0x2b];
              kfree_skb();
              disableIRQinterrupts();
              iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x10c);
              *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            } while (*(uint *)(*(int *)(param_1 + 8) + 0x50) <
                     (uint)(*(int *)(param_1 + 0x24) + param_2[0x2b]));
          }
          if (((int)(param_2[0x12] << 0x1f) < 0) && (uVar5 = param_2[0x12] & 0xfffffffe, uVar5 != 0)
             ) {
            piVar4 = (int *)(uVar5 + 0x40);
            param_2[0x12] = uVar5;
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = *piVar4 + 1;
          }
          puVar8 = *(undefined4 **)(param_1 + 0x1c);
          *param_2 = (int *)(param_1 + 0x18);
          param_2[1] = puVar8;
          *puVar8 = param_2;
          *(undefined4 **)(param_1 + 0x1c) = param_2;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2[0x2b];
          if (bVar3) goto LAB_c0630e3e;
        }
        uVar9 = 1;
        goto LAB_c0630d18;
      }
    }
    else if (-1 < (int)(uVar5 << 0x1d)) {
      __local_bh_enable_ip(0xc0630d2c,0x200);
      kfree_skb(param_2);
      return 1;
    }
  }
  uVar9 = 0;
LAB_c0630d18:
  __local_bh_enable_ip(0xc0630d18,0x200);
  return uVar9;
}
