// 功能：实现 xmlSchematronFreeValidCtxt：清理、释放相关资源或注销对象；调用 xmlXPathFreeContext、xmlDictFree，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchematronFreeValidCtxt
// 地址：0xc3678
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchematronFreeValidCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlXPathFreeContext();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
