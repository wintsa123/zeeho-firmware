// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：xmlXPathFreeNodeSet
// 地址：0x5bec0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeNodeSet(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_1[2] + iVar2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x12)) {
        xmlXPathNodeSetFreeNs();
      }
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
