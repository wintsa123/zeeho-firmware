// 功能：功能未能确认；可见对 xmlXPathNodeSetFreeNs、xmlFreeNodeList 的调用。
// 名称：FUN_00069c08
// 地址：0x69c08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00069c08(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    (*xmlFree)(param_1);
    return;
  }
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar4 = 0;
LAB_00069c30:
    do {
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 4) == 0x12) {
          xmlXPathNodeSetFreeNs();
          iVar1 = *param_1;
          iVar4 = iVar4 + 1;
          iVar2 = param_1[2];
          if (iVar1 <= iVar4) break;
          goto LAB_00069c30;
        }
        xmlFreeNodeList(iVar3);
        iVar2 = param_1[2];
        iVar1 = *param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  (*xmlFree)(iVar2);
  (*xmlFree)(param_1);
  return;
}
