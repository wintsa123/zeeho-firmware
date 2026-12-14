// 功能：实现 xmlAddNextSibling：设置、写入或发送数据；调用 xmlUnlinkNode、FUN_0004b5c8、xmlFreeNode、xmlStrdup、xmlStrcat，操作全局量 LAB_0004b620、LAB_0004b3b8，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddNextSibling
// 地址：0x4b5f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddNextSibling(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    return 0;
  }
  if ((param_2 == 0 || *(int *)(param_1 + 4) == 0x12) ||
     (param_1 == param_2 || *(int *)(param_2 + 4) == 0x12)) {
    return 0;
  }
  xmlUnlinkNode(param_2);
  if (*(int *)(param_2 + 4) == 3) {
    if (*(int *)(param_1 + 4) == 3) {
      if (*(int *)(param_2 + 0x28) != 0) {
        FUN_0004b5c8(param_1);
      }
      xmlFreeNode(param_2);
      return param_1;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 3)) &&
       (*(int *)(param_1 + 8) == *(int *)(iVar3 + 8))) {
      uVar2 = xmlStrdup(*(undefined4 *)(param_2 + 0x28));
      uVar2 = xmlStrcat(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x28));
      xmlNodeSetContent(*(undefined4 *)(param_1 + 0x18),uVar2);
      (*xmlFree)(uVar2);
      xmlFreeNode(param_2);
      return *(int *)(param_1 + 0x18);
    }
LAB_0004b620:
    if (*(int *)(param_2 + 0x20) != *(int *)(param_1 + 0x20)) {
      xmlSetTreeDoc(param_2);
    }
    iVar3 = *(int *)(param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_2 + 0x1c) = param_1;
    *(int *)(param_2 + 0x14) = iVar3;
    *(undefined4 *)(param_2 + 0x18) = uVar2;
    *(int *)(param_1 + 0x18) = param_2;
    if (*(int *)(param_2 + 0x18) != 0) {
      *(int *)(*(int *)(param_2 + 0x18) + 0x1c) = param_2;
    }
    if ((iVar3 != 0) && (param_1 == *(int *)(iVar3 + 0x10))) {
      *(int *)(iVar3 + 0x10) = param_2;
    }
    return param_2;
  }
  if (*(int *)(param_2 + 4) != 2) goto LAB_0004b620;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 2 || param_2 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 4) != 2) {
    return 0;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 2)) {
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x24) + 8);
  }
  iVar3 = xmlHasNsProp(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 8),uVar2,
                       param_2 == 0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
  if (*(int *)(param_2 + 0x20) != *(int *)(param_1 + 0x20)) {
    xmlSetTreeDoc(param_2);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x1c) = param_1;
  *(int *)(param_2 + 0x14) = iVar1;
  if (param_1 == 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    iRam0000001c = param_2;
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = param_2;
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_0004b3b8;
    *(int *)(*(int *)(param_2 + 0x18) + 0x1c) = param_2;
  }
  if (*(int *)(param_2 + 0x1c) == 0 && iVar1 != 0) {
    *(int *)(iVar1 + 0x2c) = param_2;
  }
LAB_0004b3b8:
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0x10)) {
    return param_2;
  }
  xmlRemoveProp(iVar3);
  return param_2;
}
