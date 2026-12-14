// 功能：实现 xmlSAX2NotationDecl：处理相关业务逻辑；调用 FUN_000b87c0、xmlAddNotationDecl、xmlValidateNotationDecl，使用字符串 "SAX.xmlSAX2NotationDecl(%s) externalID or Pub…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2NotationDecl
// 地址：0xb884c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2NotationDecl(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (param_3 == 0 && param_4 == 0) {
      FUN_000b87c0(param_1,0x69,"SAX.xmlSAX2NotationDecl(%s) externalID or PublicID missing\n",
                   param_2,0);
      return;
    }
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0xd8) != 2) {
        FUN_000b87c0(param_1,0x69,"SAX.xmlSAX2NotationDecl(%s) called while not in subset\n",param_2
                     ,0);
        return;
      }
      uVar3 = *(undefined4 *)(iVar2 + 0x30);
    }
    iVar2 = xmlAddNotationDecl(param_1 + 0x6c,uVar3,param_2,param_3,param_4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if (((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
       (*(int *)(*(int *)(param_1 + 8) + 0x2c) != 0)) {
      uVar1 = xmlValidateNotationDecl(param_1 + 0x6c,*(int *)(param_1 + 8),iVar2);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar1;
    }
  }
  return;
}
