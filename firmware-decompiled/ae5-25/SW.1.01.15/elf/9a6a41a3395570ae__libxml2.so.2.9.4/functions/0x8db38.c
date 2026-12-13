// 功能：功能未能确认；可见对 xmlNodeGetContent、xmlValidateNCName 的调用。
// 名称：FUN_0008db38
// 地址：0x8db38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008db38(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = xmlNodeGetContent(param_2);
  iVar2 = xmlValidateNCName(iVar1,1);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x28) != 2) {
      iVar3 = xmlSchemaCollapseString(iVar1);
      if (iVar3 != 0) {
        (*xmlFree)(iVar1);
        iVar1 = iVar3;
      }
      iVar3 = xmlAddID(0,*(undefined4 *)(param_2 + 0x20),iVar1,param_2);
      if (iVar3 == 0) {
        uVar4 = xmlSchemaGetBuiltInType(0x17);
        iVar2 = 0xbdd;
        FUN_0008d374(param_1,0xbdd,0,param_2,uVar4,0,0,
                     "Duplicate value \'%s\' of simple type \'xs:ID\'",iVar1,0);
      }
      else {
        *(undefined4 *)(param_2 + 0x28) = 2;
      }
    }
  }
  else if (0 < iVar2) {
    iVar2 = 0xbdd;
    uVar4 = xmlSchemaGetBuiltInType(0x17);
    FUN_0008d374(param_1,0xbdd,0,param_2,uVar4,0,0,
                 "The value \'%s\' of simple type \'xs:ID\' is not a valid \'xs:NCName\'",iVar1,0);
  }
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  return iVar2;
}
