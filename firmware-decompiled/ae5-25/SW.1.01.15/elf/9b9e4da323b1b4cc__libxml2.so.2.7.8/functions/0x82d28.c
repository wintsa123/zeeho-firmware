// 功能：实现 xmlSchemaFreeParserCtxt：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlSchemaFreeValidCtxt、FUN_000760dc、FUN_00075b74、xmlDictFree，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaFreeParserCtxt
// 地址：0x82d28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x34) == 0)) {
    xmlFreeDoc();
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    xmlSchemaFreeValidCtxt();
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_000760dc();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_00075b74();
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x50));
  (*xmlFree)(param_1);
  return;
}
