// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、FUN_0008bd30、FUN_0009e568、xmlSchemaFreeParserCtxt，使用字符串 "xmlSchemaParseNewDoc"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009de7c
// 地址：0x9de7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0009de7c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x20) == 0) {
    if (*(int *)(param_3 + 0x14) == 0) {
      if (param_1 != 0) {
        FUN_0008dcbc(param_1,"xmlSchemaParseNewDoc","parsing a schema doc, but there\'s no doc",0,
                     param_4);
        return -1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x1c) == 0) {
        FUN_0008dcbc(param_1,"xmlSchemaParseNewDoc","no constructor",0,param_4);
        return -1;
      }
      iVar1 = FUN_0008bd30(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 0x50));
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 4);
        uVar6 = *(undefined4 *)(param_1 + 8);
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(iVar1 + 0x24) = param_2;
        iVar5 = iVar1;
        do {
          iVar4 = *(int *)(iVar5 + 0x5c);
          *(undefined4 *)(iVar5 + 8) = uVar6;
          *(undefined4 *)(iVar5 + 0xc) = uVar2;
          *(undefined4 *)(iVar5 + 4) = uVar3;
          if (iVar4 == 0) break;
          iVar5 = *(int *)(iVar4 + 0x58);
          *(undefined4 *)(iVar4 + 8) = uVar6;
          *(undefined4 *)(iVar4 + 0xc) = uVar2;
          *(undefined4 *)(iVar4 + 4) = uVar3;
        } while (iVar5 != 0);
        uVar2 = *(undefined4 *)(param_1 + 0x18);
        uVar3 = *(undefined4 *)(param_1 + 4);
        iVar5 = iVar1;
        do {
          iVar4 = *(int *)(iVar5 + 0x5c);
          *(undefined4 *)(iVar5 + 0x18) = uVar2;
          *(undefined4 *)(iVar5 + 4) = uVar3;
          if (iVar4 == 0) break;
          iVar5 = *(int *)(iVar4 + 0x58);
          *(undefined4 *)(iVar4 + 0x10) = uVar2;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          *(undefined4 *)(iVar4 + 4) = uVar3;
        } while (iVar5 != 0);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        iVar5 = FUN_0009e568(iVar1,param_2,param_3);
        if (iVar5 != 0) {
          *(int *)(param_1 + 0x10) = iVar5;
        }
        iVar4 = *(int *)(iVar1 + 0x14);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar4;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        xmlSchemaFreeParserCtxt(iVar1);
        return iVar5;
      }
    }
  }
  else if (param_1 != 0) {
    FUN_0008dcbc(param_1,"xmlSchemaParseNewDoc","reparsing a schema doc",*(int *)(param_3 + 0x20),
                 param_4);
    return -1;
  }
  return -1;
}
