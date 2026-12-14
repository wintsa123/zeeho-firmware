// 功能：实现 xmlFreeDtd：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlUnlinkNode、xmlFreeNode、xmlDictOwns、xmlFreeNotationTable，操作全局量 LAB_0004a34c、LAB_0004a384，根据条件分支处理，包含循环遍历。
// 名称：xmlFreeDtd
// 地址：0x4a304
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeDtd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (param_1 == 0) {
    return;
  }
  iVar6 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_1);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  while (iVar5 = iVar4, iVar4 != 0) {
    while( true ) {
      iVar4 = *(int *)(iVar5 + 0x18);
      uVar3 = *(uint *)(iVar5 + 4);
      bVar7 = 0xb < uVar3;
      if (uVar3 != 0xc) {
        bVar7 = 1 < uVar3 - 0xf;
      }
      if (!bVar7 || (uVar3 == 0xc || uVar3 - 0xf == 2)) break;
      xmlUnlinkNode(iVar5);
      xmlFreeNode(iVar5);
      iVar5 = iVar4;
      if (iVar4 == 0) goto LAB_0004a34c;
    }
  }
LAB_0004a34c:
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
LAB_0004a384:
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 0) {
      if (iVar6 != 0) {
LAB_0004a36a:
        iVar4 = xmlDictOwns(iVar6,iVar4);
        if (iVar4 != 0) {
          iVar4 = *(int *)(param_1 + 0x34);
          goto joined_r0x0004a3d0;
        }
        iVar4 = *(int *)(param_1 + 0x38);
      }
      (*xmlFree)(iVar4);
    }
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 == 0) goto LAB_0004a39a;
    if (iVar6 != 0) goto LAB_0004a3d2;
  }
  else {
    if (iVar6 == 0) {
LAB_0004a37a:
      (*xmlFree)(iVar4);
      goto LAB_0004a384;
    }
    iVar4 = xmlDictOwns(iVar6,iVar4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 8);
      goto LAB_0004a37a;
    }
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 0) goto LAB_0004a36a;
    iVar4 = *(int *)(param_1 + 0x34);
joined_r0x0004a3d0:
    if (iVar4 == 0) goto LAB_0004a39a;
LAB_0004a3d2:
    iVar6 = xmlDictOwns(iVar6,iVar4);
    if (iVar6 != 0) goto LAB_0004a39a;
    iVar4 = *(int *)(param_1 + 0x34);
  }
  (*xmlFree)(iVar4);
LAB_0004a39a:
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
