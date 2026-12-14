// 功能：实现 xmlFreeTextWriter：清理、释放相关资源或注销对象；调用 xmlOutputBufferClose、xmlListDelete、xmlFreeDoc、xmlFreeParserCtxt，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeTextWriter
// 地址：0xb9a40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeTextWriter(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    xmlOutputBufferClose();
  }
  if (param_1[1] != 0) {
    xmlListDelete();
  }
  if (param_1[2] != 0) {
    xmlListDelete();
  }
  if (param_1[8] != 0) {
    iVar1 = *(int *)(param_1[8] + 8);
    if ((iVar1 != 0) && (param_1[9] == 0)) {
      xmlFreeDoc(iVar1);
      *(undefined4 *)(param_1[8] + 8) = 0;
    }
    xmlFreeParserCtxt();
  }
  if (param_1[10] != 0) {
    xmlFreeDoc();
  }
  if (param_1[6] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
