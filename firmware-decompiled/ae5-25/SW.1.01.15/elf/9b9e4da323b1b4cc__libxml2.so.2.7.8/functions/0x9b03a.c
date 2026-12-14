// 功能：实现 xmlSAX2StartDocument：初始化、分配或创建对象并建立所需关联；调用 xmlNewDoc、xmlStrdup、xmlDictReference、htmlNewDocNoDtD、xmlPathToURI，使用字符串 "xmlSAX2StartDocument"，并访问全局量 LAB_0009b0b8，根据条件分支处理。
// 名称：xmlSAX2StartDocument
// 地址：0x9b03a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2StartDocument(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar2 = xmlNewDoc(*(undefined4 *)(param_1 + 0x14));
      *(int *)(param_1 + 8) = iVar2;
      if (iVar2 == 0) goto LAB_0009b0b8;
      iVar3 = *(int *)(param_1 + 0x168);
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(int *)(iVar2 + 0x58) = iVar3;
      if (iVar3 << 0xe < 0) {
        *(undefined4 *)(iVar2 + 0x5c) = 4;
      }
      uVar1 = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        uVar1 = xmlStrdup();
      }
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
      *(undefined4 *)(iVar2 + 0x28) = uVar4;
      if (*(int *)(param_1 + 0x16c) != 0) {
        *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_1 + 0x128);
        xmlDictReference();
      }
    }
    else {
      if (*(int *)(param_1 + 8) == 0) {
        uVar1 = htmlNewDocNoDtD(0);
        *(undefined4 *)(param_1 + 8) = uVar1;
      }
      iVar2 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x5c) = 0x80;
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_1 + 0x168);
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x48) == 0)) && (*(int *)(param_1 + 0x24) != 0)) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 4) != 0)) {
      uVar1 = xmlPathToURI();
      iVar3 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x48) = uVar1;
      if (*(int *)(iVar3 + 0x48) == 0) {
LAB_0009b0b8:
        FUN_0009ae68(param_1,"xmlSAX2StartDocument");
        return;
      }
    }
  }
  return;
}
