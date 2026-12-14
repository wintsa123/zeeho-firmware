// 功能：就地反转无锁单链表并返回新的头节点，逐节点交换 next 指针。
// 名称：llist_reverse_order
// 地址：0xc053b7a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void llist_reverse_order(int *param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    piVar2 = (int *)0x0;
    while( true ) {
      piVar1 = param_1;
      param_1 = (int *)*piVar1;
      *piVar1 = (int)piVar2;
      if (param_1 == (int *)0x0) break;
      piVar2 = piVar1;
    }
  }
  return;
}
