// 功能：把给定的 simple_xattr 节点插入以 param_1 为头的循环双链表头部，并更新原首节点与表头的前后指针。
// 名称：simple_xattr_list_add
// 地址：0xc04a9954
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_xattr_list_add(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = (int)param_1;
  *param_1 = (int)param_2;
  return;
}
