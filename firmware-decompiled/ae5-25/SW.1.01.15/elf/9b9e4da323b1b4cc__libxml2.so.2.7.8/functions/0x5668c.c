// 功能：功能未能确认；可见对 xmlInitParser、htmlSetMetaEncoding 的调用。
// 名称：htmlSaveFileFormat
// 地址：0x5668c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlSaveFileFormat(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (param_1 == 0)) {
    return 0xffffffff;
  }
  xmlInitParser();
  if (param_3 == 0) {
    htmlSetMetaEncoding(param_2,"UTF-8");
  }
  else {
    iVar1 = xmlParseCharEncoding(param_3);
    if (*(int *)(param_2 + 0x4c) == iVar1) {
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_2 + 0x4c) != 1) {
        return 0xffffffff;
      }
      iVar1 = xmlFindCharEncodingHandler(param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    htmlSetMetaEncoding(param_2,param_3);
    if (iVar1 != 0) goto LAB_000566e8;
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000a6aea);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii");
  }
LAB_000566e8:
  iVar1 = xmlOutputBufferCreateFilename(param_1,iVar1,0);
  if (iVar1 == 0) {
    return 0;
  }
  htmlDocContentDumpFormatOutput(iVar1,param_2,param_3,param_4);
  uVar2 = xmlOutputBufferClose(iVar1);
  return uVar2;
}
