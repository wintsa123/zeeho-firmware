// 功能：实现 xmlSAX2EndDocument：处理相关业务逻辑；调用 xmlValidateDocumentFinal、xmlStrdup，操作全局量 LAB_000b6ad2、LAB_000b6ada，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2EndDocument
// 地址：0xb6aac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2EndDocument(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
LAB_000b6ad2:
    iVar5 = *(int *)(param_1 + 0x18);
    if ((iVar5 != 0) && (iVar4 = *(int *)(param_1 + 8), iVar4 != 0)) {
LAB_000b6ada:
      if (*(int *)(iVar4 + 0x3c) == 0) {
        *(int *)(iVar4 + 0x3c) = iVar5;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x2c) != 0) {
        uVar2 = xmlValidateDocumentFinal(param_1 + 0x6c);
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar2;
        goto LAB_000b6ad2;
      }
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 == 0) goto LAB_000b6ade;
      goto LAB_000b6ada;
    }
  }
LAB_000b6ade:
  if ((((*(int **)(param_1 + 0x30) != (int *)0x0) && (0 < *(int *)(param_1 + 0x28))) &&
      (iVar4 = **(int **)(param_1 + 0x30), iVar4 != 0)) && (*(int *)(iVar4 + 0x2c) != 0)) {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      return;
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      iVar5 = *(int *)(param_1 + 0x100);
      iVar1 = iVar5;
      goto joined_r0x000b6b12;
    }
    uVar3 = xmlStrdup();
    *(undefined4 *)(iVar4 + 0x3c) = uVar3;
  }
  iVar5 = *(int *)(param_1 + 0x100);
  if (iVar5 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = iVar4;
joined_r0x000b6b12:
  if ((iVar1 == 0) || (*(int *)(iVar4 + 0x4c) != 0)) {
    return;
  }
  *(int *)(iVar4 + 0x4c) = iVar5;
  return;
}
