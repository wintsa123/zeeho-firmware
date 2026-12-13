// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0xc 处的操作。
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
