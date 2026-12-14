// 功能：css 子树先序遍历：返回 param_1 之后的下一个后代节点；无子节点时沿父链回溯，并可选择包含 param_1 自身，找不到返回 NULL。
// 名称：css_next_descendant_pre
// 地址：0xc045846c
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_next_descendant_pre(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return param_2;
  }
  piVar2 = *(int **)(param_1 + 0x30);
  iVar1 = (int)(piVar2 + -10);
  if ((int *)(param_1 + 0x30) == piVar2 || iVar1 == 0) {
    while( true ) {
      if (param_1 == param_2) {
        return 0;
      }
      iVar1 = css_next_child(param_1,*(undefined4 *)(param_1 + 0x24));
      if (iVar1 != 0) break;
      param_1 = *(int *)(param_1 + 0x24);
    }
  }
  return iVar1;
}
