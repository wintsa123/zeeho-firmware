// 功能：判断 css 是否存在在线子节点：遍历 css->children 链表，用 css_next_child 找到任一 flags 含 CSS_ONLINE 的子 css 即返回真。
// 名称：css_has_online_children
// 地址：0xc0458c58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 css_has_online_children(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 == (int *)(param_1 + 0x30)) {
    return 0;
  }
  iVar1 = (int)(piVar2 + -10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x3c) << 0x1e < 0) break;
    iVar1 = css_next_child(iVar1,param_1);
  }
  return 1;
}
