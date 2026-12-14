// 功能：实现 xmlFreeDoc：清理、释放相关资源或注销对象；调用 __xmlDeregisterNodeDefaultValue、xmlFreeIDTable、xmlFreeRefTable、xmlUnlinkNode、xmlFreeDtd，操作全局量 LAB_00049e40、LAB_00049e4c，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeDoc
// 地址：0x49d84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x50);
  if ((__xmlRegisterCallbacks != 0) &&
     (piVar1 = (int *)__xmlDeregisterNodeDefaultValue(), *piVar1 != 0)) {
    puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar2)(param_1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    xmlFreeIDTable();
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    xmlFreeRefTable();
  }
  iVar4 = *(int *)(param_1 + 0x30);
  iVar5 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (iVar4 != 0 && iVar4 != iVar5) {
    xmlUnlinkNode(iVar4);
    *(undefined4 *)(param_1 + 0x30) = 0;
    xmlFreeDtd(iVar4);
  }
  if (iVar5 != 0) {
    xmlUnlinkNode(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
    xmlFreeDtd(iVar5);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    xmlFreeNodeList();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00048ad0();
  }
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
LAB_00049e40:
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
LAB_00049e4c:
      iVar4 = *(int *)(param_1 + 0x3c);
      if (iVar4 != 0) {
        if (iVar3 != 0) goto LAB_00049e7a;
        goto LAB_00049e52;
      }
    }
    else {
      if (iVar3 == 0) {
LAB_00049e48:
        (*xmlFree)(iVar4);
        goto LAB_00049e4c;
      }
LAB_00049e0a:
      iVar4 = xmlDictOwns(iVar3,iVar4);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_00049e48;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      if (iVar4 != 0) goto LAB_00049e7a;
    }
LAB_00049e56:
    iVar4 = *(int *)(param_1 + 0x48);
    if (iVar4 == 0) goto LAB_00049e60;
    if (iVar3 != 0) goto LAB_00049e8a;
  }
  else {
    if (iVar3 == 0) {
LAB_00049e38:
      (*xmlFree)(iVar4);
      goto LAB_00049e40;
    }
    iVar4 = xmlDictOwns(iVar3,iVar4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x38);
      goto LAB_00049e38;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != 0) goto LAB_00049e0a;
    iVar4 = *(int *)(param_1 + 0x3c);
    if (iVar4 == 0) goto LAB_00049e56;
LAB_00049e7a:
    iVar4 = xmlDictOwns(iVar3,iVar4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x3c);
LAB_00049e52:
      (*xmlFree)(iVar4);
      goto LAB_00049e56;
    }
    iVar4 = *(int *)(param_1 + 0x48);
    if (iVar4 == 0) goto LAB_00049e60;
LAB_00049e8a:
    iVar4 = xmlDictOwns(iVar3,iVar4);
    if (iVar4 != 0) {
      (*xmlFree)(param_1);
      xmlDictFree(iVar3,extraout_r1_00,extraout_r2_00,param_4);
      return;
    }
    iVar4 = *(int *)(param_1 + 0x48);
  }
  (*xmlFree)(iVar4);
LAB_00049e60:
  (*xmlFree)(param_1);
  if (iVar3 == 0) {
    return;
  }
  xmlDictFree(iVar3,extraout_r1,extraout_r2,param_4);
  return;
}
