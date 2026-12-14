// 功能：清空硬件地址列表：遍历链表删除所有 netdev_hw_addr 项并以 RCU 延迟释放，最后把计数归零。
// 名称：__hw_addr_flush
// 地址：0xc062daf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_flush(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    puVar3 = (undefined4 *)piVar1[1];
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    piVar1[1] = 0x200;
    call_rcu_sched(piVar1 + 0xe,0x38);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  param_1[2] = 0;
  return;
}
