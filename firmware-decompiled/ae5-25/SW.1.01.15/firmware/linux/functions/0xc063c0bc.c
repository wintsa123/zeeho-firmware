// 功能：注销 fib 规则操作集：从全局链表摘除，遍历该操作集规则链表调用 unregister 回调并递减引用计数，计数归零时用 call_rcu_sched 延迟释放规则，最后 RCU 延迟释放操作集本身。
// 名称：fib_rules_unregister
// 地址：0xc063c0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_rules_unregister(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;

  piVar2 = *(int **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 4);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 8) = 0x200;
  piVar2 = (int *)(param_1 + 0x48);
  piVar5 = (int *)*piVar2;
  piVar6 = *(int **)*piVar2;
  while (piVar5 != piVar2) {
    while( true ) {
      puVar3 = (undefined4 *)piVar5[1];
      piVar6[1] = (int)puVar3;
      *puVar3 = piVar6;
      piVar5[1] = 0x200;
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(piVar5);
      }
      piVar4 = piVar5 + 0xe;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = iVar1 + -1;
      if (iVar1 + -1 != 0) break;
      call_rcu_sched(piVar5 + 0x1a,0x68);
      bVar7 = piVar6 == piVar2;
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
      if (bVar7) goto LAB_c063c132;
    }
    piVar5 = piVar6;
    piVar6 = (int *)*piVar6;
  }
LAB_c063c132:
  call_rcu_sched(param_1 + 0x58,0x58);
  return;
}
