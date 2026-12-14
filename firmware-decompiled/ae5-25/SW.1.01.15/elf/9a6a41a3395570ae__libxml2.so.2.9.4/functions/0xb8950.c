// 功能：实现 xmlSAX2AttributeDecl：处理相关业务逻辑；调用 xmlStrEqual、FUN_000b6928、xmlSplitQName、FUN_000b87c0、xmlFreeEnumeration，使用字符串 "xml:id : attribute type should be ID "，并访问全局量 DAT_000df920，根据条件分支处理。
// 名称：xmlSAX2AttributeDecl
// 地址：0xb8950
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2AttributeDecl
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_24;

  local_24 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    iVar1 = xmlStrEqual(param_3,&DAT_000df920);
    if (iVar1 != 0 && param_4 != 2) {
      uVar4 = *(undefined4 *)(param_1 + 100);
      FUN_000b6928(param_1,0x21c,"xml:id : attribute type should be ID\n",0,0);
      *(undefined4 *)(param_1 + 100) = uVar4;
    }
    iVar1 = xmlSplitQName(param_1,param_3,&local_24);
    *(undefined4 *)(param_1 + 0x90) = 1;
    if (*(int *)(param_1 + 0xd8) == 1) {
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
    }
    else {
      if (*(int *)(param_1 + 0xd8) != 2) {
        FUN_000b87c0(param_1,1,"SAX.xmlSAX2AttributeDecl(%s) called while not in subset\n",iVar1,0);
        xmlFreeEnumeration(param_7);
        return;
      }
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x30);
    }
    iVar2 = xmlAddAttributeDecl(param_1 + 0x6c,uVar4,param_2,iVar1,local_24,param_4,param_5,param_6,
                                param_7);
    if (*(int *)(param_1 + 0x90) == 0) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    if ((((iVar2 != 0) && (*(int *)(param_1 + 0x68) != 0)) && (*(int *)(param_1 + 0xc) != 0)) &&
       (*(int *)(*(int *)(param_1 + 8) + 0x2c) != 0)) {
      uVar3 = xmlValidateAttributeDecl(param_1 + 0x6c,*(int *)(param_1 + 8),iVar2);
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar3;
    }
    if (local_24 != 0) {
      (*xmlFree)();
    }
    if (iVar1 != 0) {
      (*xmlFree)(iVar1);
    }
  }
  return;
}
