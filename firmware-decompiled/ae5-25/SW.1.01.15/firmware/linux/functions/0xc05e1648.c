// 功能：统计循环链表节点个数：从表头 next 指针开始遍历，直到回到表头，计数并返回；空链表返回 0。
// 名称：list_count
// 地址：0xc05e1648
// 组件：Linux
// 反编译器：Ghidra 12.2

int list_count(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  iVar1 = 0;
  if (param_1 == piVar2) {
    return 0;
  }
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (param_1 != piVar2);
  return iVar1;
}
