// 功能：实现 xmlTextReaderSchemaValidate：检查条件或比较数据并返回判断结果；调用 block、xmlSchemaSAXUnplug、xmlSchemaFreeValidCtxt、xmlSchemaFree、xmlSchemaNewParserCtxt，操作全局量 LAB_0008f09e_1、LAB_0008f00c_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderSchemaValidate
// 地址：0x914f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008f5c6) */
/* WARNING: Removing unreachable block (ram,0x0008f5e0) */

undefined4
xmlTextReaderSchemaValidate(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && ((param_2 == 0 || ((*param_1 == 0 && (param_1[5] != 0)))))) {
    if (param_1[0x25] != 0) {
      xmlSchemaSAXUnplug();
      param_1[0x25] = 0;
    }
    if (param_1[0x22] != 0) {
      if (param_1[0x23] == 0) {
        xmlSchemaFreeValidCtxt();
      }
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
    if (param_1[0x21] != 0) {
      xmlSchemaFree();
      param_1[0x21] = 0;
    }
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = xmlSchemaNewParserCtxt(param_2);
    if (param_1[0x1b] != 0) {
      xmlSchemaSetParserErrors(uVar1,&LAB_0008f09e_1,&LAB_0008f00c_1,param_1,param_4);
    }
    iVar2 = xmlSchemaParse(uVar1);
    param_1[0x21] = iVar2;
    xmlSchemaFreeParserCtxt(uVar1);
    if (param_1[0x21] != 0) {
      iVar2 = xmlSchemaNewValidCtxt();
      param_1[0x22] = iVar2;
      if (iVar2 == 0) {
        xmlSchemaFree(param_1[0x21]);
        param_1[0x21] = 0;
      }
      else {
        iVar2 = xmlSchemaSAXPlug(iVar2,param_1[5],param_1[5] + 4);
        param_1[0x25] = iVar2;
        if (iVar2 != 0) {
          if (param_1[0x1b] != 0) {
            xmlSchemaSetValidErrors(param_1[0x22],&LAB_0008f09e_1,&LAB_0008f00c_1,param_1);
          }
          if (param_1[0x2f] != 0) {
            xmlSchemaSetValidStructuredErrors(param_1[0x22],&DAT_0008ebd1,param_1);
          }
          param_1[0x24] = 0;
          param_1[2] = 4;
          return 0;
        }
        xmlSchemaFree(param_1[0x21]);
        param_1[0x21] = 0;
        xmlSchemaFreeValidCtxt(param_1[0x22]);
        param_1[0x22] = 0;
      }
    }
  }
  return 0xffffffff;
}
