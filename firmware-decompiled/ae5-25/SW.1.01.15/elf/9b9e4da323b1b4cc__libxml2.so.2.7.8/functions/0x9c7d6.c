// 功能：功能未能确认；可见对 xmlAddNotationDecl、xmlValidateNotationDecl 的调用。
// 名称：xmlSAX2NotationDecl
// 地址：0x9c7d6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2NotationDecl(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 8), iVar4 != 0)) {
    if ((param_3 == 0) && (param_4 == 0)) {
      pcVar3 = "SAX.xmlSAX2NotationDecl(%s) externalID or PublicID missing\n";
LAB_0009c7ec:
      FUN_0009c77c(param_1,0x69,pcVar3,param_2);
      return;
    }
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar2 = *(undefined4 *)(iVar4 + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0xd8) != 2) {
        pcVar3 = "SAX.xmlSAX2NotationDecl(%s) called while not in subset\n";
        goto LAB_0009c7ec;
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x30);
    }
    iVar4 = xmlAddNotationDecl(param_1 + 0x6c,uVar2,param_2,param_3,param_4,param_2,param_3);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x2c) != 0) {
        uVar1 = xmlValidateNotationDecl(param_1 + 0x6c,*(int *)(param_1 + 8),iVar4);
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
      }
    }
  }
  return;
}
