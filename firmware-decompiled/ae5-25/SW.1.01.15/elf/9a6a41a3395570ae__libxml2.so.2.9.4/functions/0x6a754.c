// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs 的调用。
// 名称：xmlXPathFreeNodeSet
// 地址：0x6a754
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFreeNodeSet(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    (*xmlFree)(param_1);
    return;
  }
  iVar2 = *param_1;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(iVar1 + iVar4 * 4);
        iVar4 = iVar4 + 1;
        if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0x12)) break;
        xmlXPathNodeSetFreeNs(iVar3);
        iVar2 = *param_1;
        iVar1 = param_1[2];
        if (iVar2 <= iVar4) goto LAB_0006a78e;
      }
    } while (iVar4 < iVar2);
  }
LAB_0006a78e:
  (*xmlFree)();
  (*xmlFree)(param_1);
  return;
}
