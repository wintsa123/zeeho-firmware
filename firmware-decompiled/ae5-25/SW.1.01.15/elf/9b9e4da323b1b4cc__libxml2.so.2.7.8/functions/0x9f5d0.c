// 功能：功能未能确认；可见对 xmlTextWriterStartDTDEntity、xmlTextWriterWriteDTDExternalEntityContents 的调用。
// 名称：xmlTextWriterWriteDTDExternalEntity
// 地址：0x9f5d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDExternalEntity
              (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6
              )

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((((param_4 != 0) || (param_5 != 0)) && ((param_2 == 0 || (param_6 == 0)))) &&
     ((iVar1 = xmlTextWriterStartDTDEntity(param_1), iVar1 != -1 &&
      (iVar2 = xmlTextWriterWriteDTDExternalEntityContents(param_1,param_4,param_5,param_6),
      -1 < iVar2)))) {
    iVar3 = xmlTextWriterEndDTDEntity(param_1);
    if (iVar3 != -1) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
