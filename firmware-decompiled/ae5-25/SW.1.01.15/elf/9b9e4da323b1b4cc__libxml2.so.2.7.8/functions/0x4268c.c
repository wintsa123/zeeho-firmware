// 功能：实现 xmlFreeDtd：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlUnlinkNode、xmlFreeNode、xmlDictOwns、xmlFreeNotationTable，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreeDtd
// 地址：0x4268c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeDtd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_1);
  }
  iVar5 = *(int *)(param_1 + 0xc);
  while (iVar4 = iVar5, iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x18);
    if ((*(int *)(iVar4 + 4) != 0xc) && (2 < *(int *)(iVar4 + 4) - 0xfU)) {
      xmlUnlinkNode(iVar4);
      xmlFreeNode(iVar4);
    }
  }
  if ((*(int *)(param_1 + 8) != 0) && ((iVar3 == 0 || (iVar5 = xmlDictOwns(iVar3), iVar5 == 0)))) {
    (*xmlFree)(*(undefined4 *)(param_1 + 8));
  }
  if ((*(int *)(param_1 + 0x38) != 0) && ((iVar3 == 0 || (iVar5 = xmlDictOwns(iVar3), iVar5 == 0))))
  {
    (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
  }
  if ((*(int *)(param_1 + 0x34) != 0) && ((iVar3 == 0 || (iVar3 = xmlDictOwns(iVar3), iVar3 == 0))))
  {
    (*xmlFree)(*(undefined4 *)(param_1 + 0x34));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    xmlFreeNotationTable();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    xmlFreeElementTable();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    xmlFreeAttributeTable();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    xmlFreeEntitiesTable();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    xmlFreeEntitiesTable();
  }
  (*xmlFree)(param_1);
  return;
}
