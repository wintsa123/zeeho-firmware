// 功能：实现 xmlSetNsProp：设置、写入或发送数据；调用 FUN_000474ec、FUN_000494c8、xmlRemoveID、xmlFreeNodeList、xmlCheckUTF8，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB_0004cefc，根据条件分支处理。
// 名称：xmlSetNsProp
// 地址：0x4ce7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSetNsProp(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 == 0) {
      return 0;
    }
  }
  if (((param_1 == 0) || (*(int *)(param_1 + 4) != 1 || param_3 == 0)) ||
     (iVar3 = FUN_000474ec(param_1,param_3,iVar3), iVar3 == 0)) {
    iVar3 = FUN_000494c8(param_1,param_2,param_3,param_4,0);
    return iVar3;
  }
  if (*(int *)(iVar3 + 0x28) == 2) {
    xmlRemoveID(*(undefined4 *)(param_1 + 0x20),iVar3);
    *(undefined4 *)(iVar3 + 0x28) = 2;
  }
  if (*(int *)(iVar3 + 0xc) != 0) {
    xmlFreeNodeList();
  }
  *(int *)(iVar3 + 0x24) = param_2;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  if (param_4 == 0) goto LAB_0004cefc;
  iVar1 = xmlCheckUTF8(param_4);
  if (iVar1 == 0) {
    __xmlSimpleError(2,0x517,*(undefined4 *)(param_1 + 0x20),"string is not in UTF-8\n",0);
    iVar1 = *(int *)(param_1 + 0x20);
    uVar4 = 0;
    if (iVar1 != 0) {
      uVar4 = xmlStrdup("ISO-8859-1");
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      goto LAB_0004cede;
    }
  }
  else {
LAB_0004cede:
    uVar4 = *(undefined4 *)(param_1 + 0x20);
  }
  iVar1 = xmlNewText(param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    *(int *)(iVar3 + 0xc) = iVar1;
    do {
      iVar2 = iVar1;
      *(int *)(iVar2 + 0x14) = iVar3;
      iVar1 = *(int *)(iVar2 + 0x18);
    } while (*(int *)(iVar2 + 0x18) != 0);
    *(int *)(iVar3 + 0x10) = iVar2;
  }
LAB_0004cefc:
  if (*(int *)(iVar3 + 0x28) == 2) {
    xmlAddID(0,*(undefined4 *)(param_1 + 0x20),param_4,iVar3);
  }
  return iVar3;
}
