// 功能：功能未能确认；可见对 xmlListFront、xmlLinkGetData 的调用。
// 名称：xmlTextWriterWriteString
// 地址：0x9e17a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextWriterWriteString(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 != 0) && (iVar1 = xmlLinkGetData(), iVar1 != 0)) {
    if (*(uint *)(iVar1 + 4) == 2) {
      xmlAttrSerializeTxtContent(*(undefined4 *)(*param_1 + 0x10),param_1[10],0,param_2,param_4);
      return 0;
    }
    if ((*(uint *)(iVar1 + 4) & 0xfffffffd) == 1) {
      iVar1 = xmlEncodeSpecialChars(0,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0009e192;
    }
  }
  iVar1 = param_2;
LAB_0009e192:
  uVar2 = xmlTextWriterWriteRaw(param_1,iVar1);
  if (param_2 != iVar1) {
    (*xmlFree)(iVar1);
  }
  return uVar2 | (int)uVar2 >> 0x1f;
}
