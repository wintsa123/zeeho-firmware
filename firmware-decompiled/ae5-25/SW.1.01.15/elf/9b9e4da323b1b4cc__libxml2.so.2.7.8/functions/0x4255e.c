// 功能：实现 xmlFreeNode：清理、释放相关资源或注销对象；调用 xmlFreeDtd、xmlFreeNs、xmlFreeProp、__xmlDeregisterNodeDefaultValue、xmlDictOwns，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeNode
// 地址：0x4255e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeNode(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0xe) {
    xmlFreeDtd();
    return;
  }
  if (iVar3 == 0x12) {
    xmlFreeNs();
    return;
  }
  if (iVar3 == 2) {
    xmlFreeProp();
    return;
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_1);
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if (*(int *)(param_1 + 4) == 0x11) {
    if ((*(int *)(param_1 + 0x38) != 0) &&
       ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
    }
    if ((*(int *)(param_1 + 0x34) != 0) &&
       ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x34));
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 4) != 5)) {
    xmlFreeNodeList();
  }
  if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) - 0x13U < 2)) &&
     (*(int *)(param_1 + 0x2c) != 0)) {
    xmlFreePropList();
  }
  iVar4 = *(int *)(param_1 + 4);
  if ((((iVar4 != 1) && (*(int *)(param_1 + 0x28) != 0)) &&
      ((iVar4 != 5 && ((1 < iVar4 - 0x13U && (*(int *)(param_1 + 0x28) != param_1 + 0x2c)))))) &&
     ((iVar3 == 0 || (iVar4 = xmlDictOwns(iVar3), iVar4 == 0)))) {
    (*xmlFree)(*(undefined4 *)(param_1 + 0x28));
  }
  if ((((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 4) != 3)) &&
      (*(int *)(param_1 + 4) != 8)) && ((iVar3 == 0 || (iVar3 = xmlDictOwns(iVar3), iVar3 == 0)))) {
    (*xmlFree)(*(undefined4 *)(param_1 + 8));
  }
  if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) - 0x13U < 2)) &&
     (*(int *)(param_1 + 0x30) != 0)) {
    xmlFreeNsList();
  }
  (*xmlFree)(param_1);
  return;
}
