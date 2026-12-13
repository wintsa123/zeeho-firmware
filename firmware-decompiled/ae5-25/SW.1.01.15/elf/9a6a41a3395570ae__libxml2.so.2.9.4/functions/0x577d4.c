// 功能：功能未能确认；可见对 xmlUnlinkNode、xmlFreeEnumeration 的调用。
// 名称：FUN_000577d4
// 地址：0x577d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000577d4(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    xmlUnlinkNode();
    if (*(int *)(param_1 + 0x34) != 0) {
      xmlFreeEnumeration();
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
    xmlUnlinkNode();
    if (*(int *)(param_1 + 0x34) != 0) {
      xmlFreeEnumeration();
    }
    if (iVar2 != 0) {
      if ((*(int *)(param_1 + 0x3c) == 0) || (iVar1 = xmlDictOwns(iVar2), iVar1 != 0)) {
        iVar1 = *(int *)(param_1 + 8);
      }
      else {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x3c));
        iVar1 = *(int *)(param_1 + 8);
      }
      if ((iVar1 != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 8));
      }
      if ((*(int *)(param_1 + 0x38) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
      }
      if ((*(int *)(param_1 + 0x30) != 0) && (iVar2 = xmlDictOwns(iVar2), iVar2 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x30));
      }
      goto LAB_00057834;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*xmlFree)();
    (*xmlFree)(param_1);
    return;
  }
LAB_00057834:
  (*xmlFree)(param_1);
  return;
}
