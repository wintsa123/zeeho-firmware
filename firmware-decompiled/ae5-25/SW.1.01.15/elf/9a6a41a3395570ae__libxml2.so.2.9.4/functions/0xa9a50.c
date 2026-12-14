// 功能：实现 xmlTextReaderName：处理相关业务逻辑；调用 xmlStrdup、xmlStrcat，使用字符串 "#text"，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlTextReaderName
// 地址：0xa9a50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderName(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 1:
  case 2:
    if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(*(int *)(iVar2 + 0x24) + 0xc) != 0)) {
      uVar1 = xmlStrdup();
      uVar1 = xmlStrcat(uVar1,":");
      uVar1 = xmlStrcat(uVar1,*(undefined4 *)(iVar2 + 8));
      return uVar1;
    }
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xc:
  case 0xe:
    uVar1 = xmlStrdup(*(undefined4 *)(iVar2 + 8));
    return uVar1;
  case 3:
    uVar1 = xmlStrdup("#text");
    return uVar1;
  case 4:
    uVar1 = xmlStrdup("#cdata-section");
    return uVar1;
  case 8:
    uVar1 = xmlStrdup("#comment");
    return uVar1;
  case 9:
  case 0xd:
  case 0x15:
    uVar1 = xmlStrdup("#document");
    return uVar1;
  case 0xb:
    uVar1 = xmlStrdup("#document-fragment");
    return uVar1;
  default:
    uVar1 = 0;
    break;
  case 0x12:
    uVar1 = xmlStrdup("xmlns");
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar1 = xmlStrcat(uVar1,":");
      uVar1 = xmlStrcat(uVar1,*(undefined4 *)(iVar2 + 0xc));
      return uVar1;
    }
  }
  return uVar1;
}
