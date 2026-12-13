// 功能：功能未能确认；可见对 xmlStrdup 的调用。
// 名称：xmlTextWriterSetIndentString
// 地址：0x9f87a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterSetIndentString(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      (*xmlFree)();
    }
    iVar1 = xmlStrdup(param_2);
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
