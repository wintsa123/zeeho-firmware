// 功能：功能未能确认；可见对 xmlInitParser、htmlSetMetaEncoding 的调用。
// 名称：htmlSaveFileFormat
// 地址：0x6259c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlSaveFileFormat(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  xmlInitParser();
  if (param_3 == 0) {
    htmlSetMetaEncoding(param_2,"UTF-8");
  }
  else {
    iVar1 = xmlParseCharEncoding(param_3);
    if (*(int *)(param_2 + 0x4c) != iVar1) {
      if (*(int *)(param_2 + 0x4c) != 1) {
        return 0xffffffff;
      }
      iVar1 = xmlFindCharEncodingHandler(param_3);
      if (iVar1 != 0) {
        htmlSetMetaEncoding(param_2,param_3);
        goto LAB_000625da;
      }
      __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_3);
    }
    htmlSetMetaEncoding(param_2,param_3);
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000c42ec);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii");
  }
LAB_000625da:
  iVar1 = xmlOutputBufferCreateFilename(param_1,iVar1,0);
  if (iVar1 == 0) {
    return 0;
  }
  htmlDocContentDumpFormatOutput(iVar1,param_2,param_3,param_4);
  uVar2 = xmlOutputBufferClose(iVar1);
  return uVar2;
}
