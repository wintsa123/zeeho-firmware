// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlTextWriterSetIndentString
// 地址：0xbbf18
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterSetIndentString(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  iVar1 = xmlStrdup(param_2);
  *(int *)(param_1 + 0x18) = iVar1;
  return -(uint)(iVar1 == 0);
}
