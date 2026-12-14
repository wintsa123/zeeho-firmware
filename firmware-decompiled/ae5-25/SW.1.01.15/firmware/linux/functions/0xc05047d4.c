// 功能：清空设备异常规则链表：遍历 +0x68 链表逐项摘除并 call_rcu_sched 延迟释放每个异常结构，用于 cgroup 销毁时清理。
// 名称：__dev_exception_clean
// 地址：0xc05047d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_exception_clean(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = *(int **)(param_1 + 0x68);
  piVar1 = (int *)*piVar2;
  while ((int *)(param_1 + 0x68) != piVar2) {
    puVar3 = (undefined4 *)piVar2[1];
    piVar1[1] = (int)puVar3;
    *puVar3 = piVar1;
    piVar2[1] = 0x200;
    call_rcu_sched(piVar2 + 2,0x14,piVar1,piVar2 + -3,param_4);
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return;
}
