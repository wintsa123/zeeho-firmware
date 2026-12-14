// 功能：实现 htmlDocDump：输出日志或调试信息；调用 xmlInitParser、htmlGetMetaEncoding、xmlParseCharEncoding、xmlFindCharEncodingHandler、__xmlSimpleError，使用字符串 "unknown encoding %s "，并访问全局量 LAB_00062482，根据条件分支处理。
// 名称：htmlDocDump
// 地址：0x6244c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlDocDump(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;

  xmlInitParser();
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  uVar4 = htmlGetMetaEncoding(param_2);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  if (iVar2 != 0) {
    iVar1 = xmlParseCharEncoding();
    if (*(int *)(param_2 + 0x4c) == iVar1) {
      iVar1 = xmlFindCharEncodingHandler(iVar2);
      uVar3 = 0;
      if (iVar1 != 0) goto LAB_00062482;
    }
    else {
      if (*(int *)(param_2 + 0x4c) != 1) {
        return 0xffffffff;
      }
      iVar1 = xmlFindCharEncodingHandler(iVar2);
      if (iVar1 != 0) goto LAB_00062482;
      __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",iVar2);
      uVar3 = extraout_r1;
    }
  }
  iVar1 = xmlFindCharEncodingHandler(&DAT_000c42ec,uVar3);
  if (iVar1 == 0) {
    iVar1 = xmlFindCharEncodingHandler("ascii",0);
  }
LAB_00062482:
  iVar2 = xmlOutputBufferCreateFile(param_1,iVar1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  htmlDocContentDumpFormatOutput(iVar2,param_2,0,1);
  uVar3 = xmlOutputBufferClose(iVar2);
  return uVar3;
}
