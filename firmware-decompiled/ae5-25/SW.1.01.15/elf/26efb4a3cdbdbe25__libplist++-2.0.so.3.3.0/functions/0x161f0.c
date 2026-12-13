// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：UpdateNodeParent
// 地址：0x161f0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::UpdateNodeParent(PList::Node*) */

void PList::Structure::UpdateNodeParent(Node *param_1)

{
  int iVar1;
  int in_r1;

  if ((*(int *)(in_r1 + 8) == 0) || (iVar1 = plist_get_node_type(), 1 < iVar1 - 4U)) {
    *(Node **)(in_r1 + 8) = param_1;
    return;
  }
  (**(code **)(**(int **)(in_r1 + 8) + 0xc))();
  *(Node **)(in_r1 + 8) = param_1;
  return;
}
