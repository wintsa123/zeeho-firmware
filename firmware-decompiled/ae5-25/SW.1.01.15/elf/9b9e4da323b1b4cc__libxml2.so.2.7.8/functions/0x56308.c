// 功能：功能未能确认；可见对 xmlInitParser、xmlParseCharEncoding 的调用。
// 名称：htmlNodeDumpFileFormat
// 地址：0x56308
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
htmlNodeDumpFileFormat
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  xmlInitParser();
  if ((param_4 == 0) || (iVar1 = xmlParseCharEncoding(param_4), iVar1 == 1)) {
    iVar1 = xmlFindCharEncodingHandler(&DAT_000a6aea);
    if (iVar1 == 0) {
      iVar1 = xmlFindCharEncodingHandler("ascii");
    }
  }
  else {
    iVar1 = xmlFindCharEncodingHandler(param_4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  iVar1 = xmlOutputBufferCreateFile(param_1,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  htmlNodeDumpFormatOutput(iVar1,param_2,param_3,param_4,param_5);
  uVar2 = xmlOutputBufferClose(iVar1);
  return uVar2;
}
