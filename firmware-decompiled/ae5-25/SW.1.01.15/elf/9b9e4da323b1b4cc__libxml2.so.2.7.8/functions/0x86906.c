// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00077258、xmlSchemaSetParserErrors、xmlSchemaSetParserStructuredErrors、FUN_00086ec8、xmlSchemaFreeParserCtxt，使用字符串 "parsing a schema doc, but there\'s no doc"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086906
// 地址：0x86906
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00086906(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x20) == 0) {
    if (*(int *)(param_3 + 0x14) == 0) {
      pcVar4 = "parsing a schema doc, but there\'s no doc";
    }
    else {
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar1 = FUN_00077258(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 0x50),param_3,
                             *(int *)(param_1 + 0x1c),param_4);
        if (iVar1 == 0) {
          return -1;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = *(undefined4 *)(param_1 + 8);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(iVar1 + 0x24) = param_2;
        *(undefined4 *)(iVar1 + 0x1c) = uVar6;
        xmlSchemaSetParserErrors(iVar1,uVar3,uVar5,*(undefined4 *)(param_1 + 4));
        xmlSchemaSetParserStructuredErrors
                  (iVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        iVar2 = FUN_00086ec8(iVar1,param_2,param_3);
        if (iVar2 != 0) {
          *(int *)(param_1 + 0x10) = iVar2;
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(iVar1 + 0x14);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        xmlSchemaFreeParserCtxt(iVar1);
        return iVar2;
      }
      pcVar4 = "no constructor";
    }
  }
  else {
    pcVar4 = "reparsing a schema doc";
  }
  FUN_00079a40(param_1,"xmlSchemaParseNewDoc",pcVar4);
  return -1;
}
