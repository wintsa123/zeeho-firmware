// 功能：实现 xmlSetNsProp：设置、写入或发送数据；调用 FUN_00042df0、FUN_00041d04、xmlRemoveID、xmlFreeNodeList、xmlCheckUTF8，使用字符串 "string is not in UTF-8 "，根据条件分支处理，包含循环遍历。
// 名称：xmlSetNsProp
// 地址：0x44b78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSetNsProp(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 8);
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_00042df0(param_1,param_3,iVar4,0,param_1,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_00041d04(param_1,param_2,param_3,param_4,0);
  }
  else {
    if (*(int *)(iVar4 + 0x28) == 2) {
      xmlRemoveID(*(undefined4 *)(param_1 + 0x20),iVar4);
      *(undefined4 *)(iVar4 + 0x28) = 2;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      xmlFreeNodeList();
    }
    *(int *)(iVar4 + 0x24) = param_2;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    if (param_4 != 0) {
      iVar1 = xmlCheckUTF8(param_4);
      if (iVar1 == 0) {
        __xmlSimpleError(2,0x517,*(undefined4 *)(param_1 + 0x20),"string is not in UTF-8\n",0);
        iVar1 = *(int *)(param_1 + 0x20);
        if (iVar1 != 0) {
          uVar2 = xmlStrdup("ISO-8859-1");
          *(undefined4 *)(iVar1 + 0x3c) = uVar2;
        }
      }
      iVar1 = xmlNewDocText(*(undefined4 *)(param_1 + 0x20),param_4);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(int *)(iVar4 + 0xc) = iVar1;
      while (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 0x18);
        *(int *)(iVar1 + 0x14) = iVar4;
        if (iVar3 == 0) {
          *(int *)(iVar4 + 0x10) = iVar1;
        }
        iVar1 = iVar3;
      }
    }
    if (*(int *)(iVar4 + 0x28) == 2) {
      xmlAddID(0,*(undefined4 *)(param_1 + 0x20),param_4,iVar4);
    }
  }
  return iVar4;
}
