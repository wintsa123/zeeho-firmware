// 功能：统计循环双向链表的节点数量：从头节点遍历直到回到自身，返回链表元素个数。
// 名称：ean_iap_list_count
// 地址：0xc05e2740
// 组件：Linux
// 反编译器：Ghidra 12.2

int ean_iap_list_count(int *param_1)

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
