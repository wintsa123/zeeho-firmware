// 功能：功能未能确认；可见对 xmlTextWriterStartAttribute、xmlTextWriterWriteString 的调用。
// 名称：xmlTextWriterWriteAttribute
// 地址：0xb9f08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteAttribute(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = xmlTextWriterStartAttribute();
  if ((-1 < iVar1) && (iVar2 = xmlTextWriterWriteString(param_1,param_3), -1 < iVar2)) {
    iVar3 = xmlTextWriterEndAttribute(param_1);
    if (-1 < iVar3) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
