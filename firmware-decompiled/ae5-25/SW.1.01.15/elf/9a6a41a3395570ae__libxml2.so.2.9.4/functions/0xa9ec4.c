// 功能：实现 xmlTextReaderConstValue：处理相关业务逻辑；调用 xmlBufCreateSize、__xmlGenericError、__xmlGenericErrorContext、xmlBufSetAllocationScheme、xmlBufEmpty，使用字符串 "xmlTextReaderSetup : malloc failed "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlTextReaderConstValue
// 地址：0xa9ec4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlTextReaderConstValue(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      return (char *)0x0;
    }
    iVar6 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar6 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar6 + 4)) {
    case 2:
      iVar4 = *(int *)(iVar6 + 0xc);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 4) == 3)) && (*(int *)(iVar4 + 0x18) == 0)) {
        return *(char **)(iVar4 + 0x28);
      }
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar4 = xmlBufCreateSize(100);
        *(int *)(param_1 + 0x54) = iVar4;
        if (iVar4 == 0) {
          puVar3 = (undefined4 *)__xmlGenericError();
          pcVar5 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar3,"xmlTextReaderSetup : malloc failed\n");
          return (char *)0x0;
        }
        xmlBufSetAllocationScheme(iVar4,5);
      }
      else {
        xmlBufEmpty();
      }
      xmlBufGetNodeContent(*(undefined4 *)(param_1 + 0x54),iVar6);
      pcVar1 = (char *)xmlBufContent(*(undefined4 *)(param_1 + 0x54));
      if (pcVar1 == (char *)0x0) {
        xmlBufFree(*(undefined4 *)(param_1 + 0x54));
        uVar2 = xmlBufCreateSize(100);
        *(undefined4 *)(param_1 + 0x54) = uVar2;
        xmlBufSetAllocationScheme(uVar2,5);
        return "";
      }
      return pcVar1;
    case 3:
    case 4:
    case 7:
    case 8:
      return *(char **)(iVar6 + 0x28);
    case 0x12:
      return *(char **)(iVar6 + 8);
    }
  }
  return (char *)0x0;
}
