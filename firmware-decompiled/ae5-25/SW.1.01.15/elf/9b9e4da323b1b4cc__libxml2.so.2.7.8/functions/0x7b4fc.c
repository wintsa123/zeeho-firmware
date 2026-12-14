// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079de0、FUN_00079a40、xmlSchemaGetFreshAttrInfo、xmlStrEqual，使用字符串 "xmlSchemaPushAttribute"，并访问全局量 DAT_000b563f，根据条件分支处理。
// 名称：FUN_0007b4fc
// 地址：0x7b4fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0007b4fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00079de0();
  if (iVar1 == 0) {
    FUN_00079a40(param_1,"xmlSchemaPushAttribute","calling xmlSchemaGetFreshAttrInfo()");
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_4;
  *(int *)(iVar1 + 0x10) = param_5;
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  if (param_5 != 0) {
    iVar2 = xmlStrEqual(param_4,&DAT_000b563f);
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(param_4,"type");
      if (iVar2 != 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                            "http://www.w3.org/2001/XMLSchema-instance");
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x30) = 1;
        }
        goto LAB_0007b574;
      }
      iVar2 = xmlStrEqual(param_4,"schemaLocation");
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(param_4,"noNamespaceSchemaLocation");
        if (iVar2 == 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),"http://www.w3.org/2000/xmlns/");
          if (iVar2 == 0) goto LAB_0007b574;
          uVar3 = 5;
        }
        else {
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                              "http://www.w3.org/2001/XMLSchema-instance");
          if (iVar2 == 0) goto LAB_0007b574;
          uVar3 = 4;
        }
      }
      else {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),
                            "http://www.w3.org/2001/XMLSchema-instance");
        if (iVar2 == 0) goto LAB_0007b574;
        uVar3 = 3;
      }
    }
    else {
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 0x10),"http://www.w3.org/2001/XMLSchema-instance")
      ;
      if (iVar2 == 0) goto LAB_0007b574;
      uVar3 = 2;
    }
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
  }
LAB_0007b574:
  *(undefined4 *)(iVar1 + 0x14) = param_6;
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 2;
  if (*(int *)(iVar1 + 0x30) != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 0x11;
  }
  return 0;
}
