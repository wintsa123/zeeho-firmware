// 功能：实现 htmlSaveFile：设置、写入或发送数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlParseCharEncoding、xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename，使用字符串 "ascii"，并访问全局量 LAB_0005664c，根据条件分支处理。
// 名称：htmlSaveFile
// 地址：0x56614
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlSaveFile(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_2 == 0) || (param_1 == 0)) {
    return 0xffffffff;
  }
  xmlInitParser();
  iVar1 = htmlGetMetaEncoding(param_2);
  if (iVar1 != 0) {
    iVar2 = xmlParseCharEncoding();
    if (*(int *)(param_2 + 0x4c) != iVar2) {
      if (*(int *)(param_2 + 0x4c) != 1) {
        return 0xffffffff;
      }
      iVar1 = xmlFindCharEncodingHandler(iVar1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      goto LAB_0005664c;
    }
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000a6aea);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii");
  }
LAB_0005664c:
  iVar1 = xmlOutputBufferCreateFilename(param_1,iVar1,*(undefined4 *)(param_2 + 0x24));
  if (iVar1 == 0) {
    return 0;
  }
  htmlDocContentDumpOutput(iVar1,param_2,0);
  uVar3 = xmlOutputBufferClose(iVar1);
  return uVar3;
}
