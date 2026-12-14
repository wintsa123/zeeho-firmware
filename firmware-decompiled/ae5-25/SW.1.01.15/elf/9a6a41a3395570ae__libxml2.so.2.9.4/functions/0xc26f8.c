// 功能：实现 xmlSchematronFreeParserCtxt：清理、释放相关资源或注销对象；调用 xmlFreeDoc、xmlXPathFreeContext、xmlDictFree，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchematronFreeParserCtxt
// 地址：0xc26f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchematronFreeParserCtxt(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) != 0)) {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    xmlFreeDoc();
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (iVar1 != 0) {
    xmlXPathFreeContext();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    (*xmlFree)();
  }
  xmlDictFree(*(undefined4 *)(param_1 + 0x18));
  (*xmlFree)(param_1);
  return;
}
