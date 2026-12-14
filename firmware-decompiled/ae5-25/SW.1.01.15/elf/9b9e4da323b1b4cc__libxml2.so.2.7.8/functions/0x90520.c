// 功能：实现 xmlTextReaderConstName：处理相关业务逻辑；调用 xmlDictQLookup、xmlDictLookup，使用字符串 "#text"，并访问全局量 LAB_000905bc，按多分支选择处理路径。
// 名称：xmlTextReaderConstName
// 地址：0x90520
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstName(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (param_1 == 0) {
LAB_000905bc:
    return 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 1:
  case 2:
    if (*(int *)(iVar2 + 0x24) == 0) {
      return *(undefined4 *)(iVar2 + 8);
    }
    pcVar3 = *(char **)(*(int *)(iVar2 + 0x24) + 0xc);
    if (pcVar3 == (char *)0x0) {
      return *(undefined4 *)(iVar2 + 8);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x58);
LAB_00090562:
    uVar1 = xmlDictQLookup(uVar1,pcVar3);
    return uVar1;
  case 3:
    pcVar3 = "#text";
    break;
  case 4:
    pcVar3 = "#cdata-section";
    break;
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xc:
  case 0xe:
    pcVar3 = *(char **)(iVar2 + 8);
    break;
  case 8:
    pcVar3 = "#comment";
    break;
  case 9:
  case 0xd:
  case 0x15:
    pcVar3 = "#document";
    break;
  case 0xb:
    pcVar3 = "#document-fragment";
    break;
  default:
    goto LAB_000905bc;
  case 0x12:
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    if (*(int *)(iVar2 + 0xc) != 0) {
      pcVar3 = "xmlns";
      goto LAB_00090562;
    }
    pcVar3 = "xmlns";
    goto LAB_00090570;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
LAB_00090570:
  uVar1 = xmlDictLookup(uVar1,pcVar3,0xffffffff);
  return uVar1;
}
