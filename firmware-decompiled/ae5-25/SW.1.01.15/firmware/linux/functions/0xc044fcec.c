// 功能：在 futex 哈希桶的等待链表中查找指定 futex_key 且优先级最高的 waiter，跳过队列头占位项。
// 名称：futex_top_waiter
// 地址：0xc044fcec
// 组件：Linux
// 反编译器：Ghidra 12.2

int * futex_top_waiter(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = (int *)(param_1 + 4);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar3) {
      return (int *)0x0;
    }
    piVar2 = piVar3 + -3;
    if (piVar2 != (int *)&DAT_ffffffe4) break;
    piVar3 = (int *)*piVar3;
  }
  if (piVar3[4] == *param_2) goto LAB_c044fd22;
  do {
    do {
      piVar3 = (int *)piVar2[3];
      piVar2 = piVar3 + -3;
      if (piVar1 == piVar3) {
        return (int *)0x0;
      }
    } while ((piVar3 == (int *)0xfffffff0) || (piVar3[4] != *param_2));
LAB_c044fd22:
  } while ((piVar2[8] != param_2[1]) || (piVar2[9] != param_2[2]));
  return piVar2;
}
