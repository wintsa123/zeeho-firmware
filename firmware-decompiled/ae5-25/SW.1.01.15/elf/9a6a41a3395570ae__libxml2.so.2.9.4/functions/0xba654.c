// 功能：实现 xmlTextWriterWriteString：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、xmlBufAttrSerializeTxtContent、xmlEncodeSpecialChars、xmlStrlen，操作全局量 LAB_000ba69c，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextWriterWriteString
// 地址：0xba654
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextWriterWriteString(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 != 0) && (iVar1 = xmlLinkGetData(), iVar1 != 0)) {
    if (*(uint *)(iVar1 + 4) == 2) {
      xmlBufAttrSerializeTxtContent(*(undefined4 *)(*param_1 + 0x10),param_1[10],0,param_2,param_4);
      return 0;
    }
    if ((*(uint *)(iVar1 + 4) & 0xfffffffd) == 1) {
      iVar1 = xmlEncodeSpecialChars(0,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = xmlStrlen();
      uVar3 = xmlTextWriterWriteRawLen(param_1,iVar1,uVar2);
      if (param_2 != iVar1) {
        (*xmlFree)(iVar1);
      }
      goto LAB_000ba69c;
    }
  }
  uVar2 = xmlStrlen(param_2);
  uVar3 = xmlTextWriterWriteRawLen(param_1,param_2,uVar2);
LAB_000ba69c:
  return uVar3 | (int)uVar3 >> 0x1f;
}
