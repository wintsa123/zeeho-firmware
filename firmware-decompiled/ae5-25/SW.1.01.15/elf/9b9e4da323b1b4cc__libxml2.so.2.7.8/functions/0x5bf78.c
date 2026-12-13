// 功能：功能未能确认；可见对 xmlXPathFreeObject、xmlDictFree 的调用。
// 名称：xmlXPathFreeCompExpr
// 地址：0x5bf78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeCompExpr(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[5] == 0) {
    for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
      iVar2 = param_1[2] + iVar1 * 0x2c;
      if (*(int *)(iVar2 + 0x18) != 0) {
        if (*(int *)(param_1[2] + iVar1 * 0x2c) == 0xc) {
          xmlXPathFreeObject();
        }
        else {
          (*xmlFree)();
        }
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        (*xmlFree)();
      }
    }
  }
  else {
    for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
      if ((*(int *)(param_1[2] + iVar1 * 0x2c + 0x18) != 0) &&
         (*(int *)(param_1[2] + iVar1 * 0x2c) == 0xc)) {
        xmlXPathFreeObject();
      }
    }
    xmlDictFree(param_1[5]);
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  if (param_1[6] != 0) {
    xmlFreePatternList();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
