// 功能：唤醒指定消息队列的接收等待者：遍历 q_receivers 链表，把每个等待者从链表摘除并用 wake_q_add 登记到 wake_q，供后续 wake_up_q 统一唤醒。
// 名称：ss_wakeup.constprop.0
// 地址：0xc04fbc78
// 组件：Linux
// 反编译器：Ghidra 12.2

void ss_wakeup_constprop_0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;

  piVar6 = (int *)(param_1 + 0x58);
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar6 != piVar4) {
    iVar7 = 0;
    piVar5 = (int *)*piVar4;
    do {
      while( true ) {
        if (piVar4[2] == iVar7) {
          return;
        }
        if ((*(uint *)(param_1 + 0x3c) < (uint)(piVar4[3] + *(int *)(param_1 + 0x34))) ||
           (*(uint *)(param_1 + 0x3c) < *(int *)(param_1 + 0x38) + 1U)) break;
        wake_q_add(param_2);
        bVar8 = piVar6 == piVar5;
        piVar4 = piVar5;
        piVar5 = (int *)*piVar5;
        if (bVar8) {
          return;
        }
      }
      piVar1 = (int *)piVar4[1];
      if (iVar7 == 0) {
        iVar7 = piVar4[2];
      }
      iVar2 = *piVar4;
      bVar8 = piVar6 != piVar5;
      *(int **)(iVar2 + 4) = piVar1;
      *piVar1 = iVar2;
      puVar3 = *(undefined4 **)(param_1 + 0x5c);
      *(int **)(param_1 + 0x5c) = piVar4;
      *piVar4 = (int)piVar6;
      piVar4[1] = (int)puVar3;
      *puVar3 = piVar4;
      piVar4 = piVar5;
      piVar5 = (int *)*piVar5;
    } while (bVar8);
  }
  return;
}
