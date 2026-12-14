// 功能：取 css 子树最右（最后一个）后代：优先沿最后一个子节点下潜，叶子处用 css_next_child 寻找下一个分支，直到无子节点可用。
// 名称：css_rightmost_descendant
// 地址：0xc045892c
// 组件：Linux
// 反编译器：Ghidra 12.2

int css_rightmost_descendant(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x30);
  iVar3 = param_1;
  if (piVar2 != (int *)(param_1 + 0x30)) {
    do {
      iVar1 = (int)piVar2 + -0x28;
      if ((int)piVar2 + -0x28 == 0) {
        return iVar3;
      }
      do {
        param_1 = iVar1;
        iVar1 = css_next_child(param_1,iVar3);
      } while (iVar1 != 0);
      piVar2 = *(int **)(param_1 + 0x30);
      iVar3 = param_1;
    } while (piVar2 != (int *)(param_1 + 0x30));
  }
  return param_1;
}
