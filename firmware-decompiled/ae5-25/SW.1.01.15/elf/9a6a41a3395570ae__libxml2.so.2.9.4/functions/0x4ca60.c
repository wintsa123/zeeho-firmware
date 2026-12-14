// 功能：实现 xmlCopyDoc：复制、移动或整理数据；调用 xmlNewDoc、xmlStrdup、xmlCopyDtd、xmlFreeDoc、xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCopyDoc
// 地址：0x4ca60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCopyDoc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if ((param_1 == 0) || (iVar1 = xmlNewDoc(*(undefined4 *)(param_1 + 0x38)), iVar1 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = (*xmlMemStrdup)();
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar2 = xmlStrdup();
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar2 = xmlStrdup();
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *(undefined4 *)(iVar1 + 0x28) = uVar5;
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if (iVar3 != 0) {
      iVar3 = xmlCopyDtd();
      *(int *)(iVar1 + 0x2c) = iVar3;
      if (iVar3 == 0) {
        xmlFreeDoc(iVar1);
        return 0;
      }
      xmlSetTreeDoc(iVar3,iVar1);
      *(int *)(*(int *)(iVar1 + 0x2c) + 0x14) = iVar1;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar2 = xmlCopyNamespaceList();
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar3 = FUN_0004c80c(*(int *)(param_1 + 0xc),iVar1,iVar1);
      *(int *)(iVar1 + 0xc) = iVar3;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (iVar3 != 0) {
        do {
          iVar4 = iVar3;
          iVar3 = *(int *)(iVar4 + 0x18);
        } while (iVar3 != 0);
        *(int *)(iVar1 + 0x10) = iVar4;
      }
    }
  }
  return iVar1;
}
