// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetContent、xmlValidateNCName、xmlSchemaCollapseString、xmlAddID、xmlSchemaGetBuiltInType，使用字符串 "Duplicate value \'%s\' of simple type \'xs:ID…"，并访问全局量 LAB_00078876，根据条件分支处理。
// 名称：FUN_000787fc
// 地址：0x787fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000787fc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar1 = xmlNodeGetContent(param_2);
  iVar2 = xmlValidateNCName(iVar1,1);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x28) == 2) goto LAB_00078876;
    iVar3 = xmlSchemaCollapseString(iVar1);
    if (iVar3 != 0) {
      (*xmlFree)(iVar1);
      iVar1 = iVar3;
    }
    iVar3 = xmlAddID(0,*(undefined4 *)(param_2 + 0x20),iVar1,param_2);
    if (iVar3 != 0) {
      *(undefined4 *)(param_2 + 0x28) = 2;
      goto LAB_00078876;
    }
    uVar4 = xmlSchemaGetBuiltInType(0x17);
    pcVar5 = "Duplicate value \'%s\' of simple type \'xs:ID\'";
  }
  else {
    if (iVar2 < 1) goto LAB_00078876;
    uVar4 = xmlSchemaGetBuiltInType(0x17);
    pcVar5 = "The value \'%s\' of simple type \'xs:ID\' is not a valid \'xs:NCName\'";
  }
  iVar2 = 0xbdd;
  FUN_000782a6(param_1,0xbdd,param_2,uVar4,0,0,pcVar5,iVar1);
LAB_00078876:
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  return iVar2;
}
