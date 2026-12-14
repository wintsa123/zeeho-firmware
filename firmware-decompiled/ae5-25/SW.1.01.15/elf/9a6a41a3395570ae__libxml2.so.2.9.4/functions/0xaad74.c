// 功能：实现 xmlTextReaderSchemaValidate：检查条件或比较数据并返回判断结果；调用 xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaSAXPlug、xmlSchemaNewParserCtxt，操作全局量 LAB_000a87d0_1、LAB_000a8730_1，根据条件分支处理。
// 名称：xmlTextReaderSchemaValidate
// 地址：0xaad74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlTextReaderSchemaValidate(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    if (*param_1 != 0) {
      return 0xffffffff;
    }
    if (param_1[5] == 0) {
      return 0xffffffff;
    }
  }
  if (param_1[0x26] != 0) {
    xmlSchemaSAXUnplug();
    param_1[0x26] = 0;
  }
  if (param_1[0x23] != 0) {
    if (param_1[0x24] == 0) {
      xmlSchemaFreeValidCtxt();
    }
    param_1[0x23] = 0;
  }
  param_1[0x24] = 0;
  if (param_1[0x22] != 0) {
    xmlSchemaFree();
    param_1[0x22] = 0;
  }
  if (param_2 != 0) {
    if (param_2 == 0) {
      param_1[0x23] = 0;
      param_1[0x24] = 1;
      iVar2 = xmlSchemaSAXPlug(0,param_1[5],param_1[5] + 4,1,param_4);
      param_1[0x26] = iVar2;
      if (iVar2 == 0) {
        param_1[0x23] = 0;
        param_1[0x24] = 0;
        return 0xffffffff;
      }
    }
    else {
      uVar1 = xmlSchemaNewParserCtxt(param_2);
      if (param_1[0x1b] != 0) {
        xmlSchemaSetParserErrors(uVar1,&LAB_000a87d0_1,&LAB_000a8730_1,param_1);
      }
      iVar2 = xmlSchemaParse(uVar1);
      param_1[0x22] = iVar2;
      xmlSchemaFreeParserCtxt(uVar1);
      if (param_1[0x22] == 0) {
        return 0xffffffff;
      }
      iVar2 = xmlSchemaNewValidCtxt();
      param_1[0x23] = iVar2;
      if (iVar2 == 0) {
        xmlSchemaFree(param_1[0x22]);
        param_1[0x22] = 0;
        return 0xffffffff;
      }
      iVar2 = xmlSchemaSAXPlug(iVar2,param_1[5],param_1[5] + 4);
      param_1[0x26] = iVar2;
      if (iVar2 == 0) {
        xmlSchemaFree(param_1[0x22]);
        param_1[0x22] = 0;
        xmlSchemaFreeValidCtxt(param_1[0x23]);
        param_1[0x23] = 0;
        return 0xffffffff;
      }
    }
    xmlSchemaValidateSetLocator(param_1[0x23],&LAB_000a893c_1,param_1);
    if (param_1[0x1b] != 0) {
      xmlSchemaSetValidErrors(param_1[0x23],&LAB_000a87d0_1,&LAB_000a8730_1,param_1);
    }
    if (param_1[0x30] != 0) {
      xmlSchemaSetValidStructuredErrors(param_1[0x23],&LAB_000a8878_1,param_1);
    }
    param_1[0x25] = 0;
    param_1[2] = 4;
  }
  return 0;
}
