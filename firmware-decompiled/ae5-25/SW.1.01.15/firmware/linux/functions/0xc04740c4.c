// 功能：把 vma 插入 mm 的 vma 链表：处理 prev/next 及红黑树链接。
// 名称：__vma_link_list
// 地址：0xc04740c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vma_link_list(int *param_1,int param_2,int param_3,int param_4)

{
  *(int *)(param_2 + 0xc) = param_3;
  if (param_3 == 0) {
    *param_1 = param_2;
    if (param_4 == 0) {
      *(undefined4 *)(param_2 + 8) = 0;
      return;
    }
    param_4 = param_4 + -0x10;
  }
  else {
    param_4 = *(int *)(param_3 + 8);
    *(int *)(param_3 + 8) = param_2;
  }
  *(int *)(param_2 + 8) = param_4;
  if (param_4 != 0) {
    *(int *)(param_4 + 0xc) = param_2;
  }
  return;
}
