// 功能：实现 htmlDocDump：输出日志或调试信息；调用 xmlInitParser、htmlGetMetaEncoding、xmlParseCharEncoding、xmlFindCharEncodingHandler、xmlOutputBufferCreateFile，使用字符串 "ascii"，并访问全局量 LAB_000565ea，根据条件分支处理。
// 名称：htmlDocDump
// 地址：0x56598
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlDocDump(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  xmlInitParser();
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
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
      goto LAB_000565ea;
    }
    iVar1 = xmlFindCharEncodingHandler(iVar1);
    if (iVar1 != 0) goto LAB_000565ea;
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000a6aea);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii");
  }
LAB_000565ea:
  iVar1 = xmlOutputBufferCreateFile(param_1,iVar1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  htmlDocContentDumpOutput(iVar1,param_2,0);
  uVar3 = xmlOutputBufferClose(iVar1);
  return uVar3;
}
