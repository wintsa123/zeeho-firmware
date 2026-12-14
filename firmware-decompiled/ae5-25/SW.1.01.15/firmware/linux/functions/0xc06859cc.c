// 功能：删除fib4规则：解除表共享(fib_unmerge)并发送FIB_EVENT_RULE_DEL通知。
// 名称：fib4_rule_delete
// 地址：0xc06859cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib4_rule_delete(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  iVar2 = *(int *)(param_1 + 0x34);
  iVar1 = fib_unmerge(iVar2);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x140) = 1;
    call_fib_notifiers(iVar2,3,auStack_14);
  }
  return iVar1;
}
