// 功能：实现 htmlDocDumpMemoryFormat：转换、编码或序列化数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlFindCharEncodingHandler、xmlParseCharEncoding、__xmlSimpleError，使用字符串 "ascii"，并访问全局量 LAB_00062392，根据条件分支处理。
// 名称：htmlDocDumpMemoryFormat
// 地址：0x6235c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlDocDumpMemoryFormat(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  xmlInitParser();
  if (param_3 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 0) goto LAB_00062392;
  iVar1 = htmlGetMetaEncoding(param_1);
  if (iVar1 == 0) {
LAB_00062400:
    iVar1 = xmlFindCharEncodingHandler(&DAT_000c42ec);
    if (iVar1 == 0) {
      xmlFindCharEncodingHandler("ascii");
    }
  }
  else {
    iVar2 = xmlParseCharEncoding();
    if (iVar2 == *(int *)(param_1 + 0x4c)) {
      iVar1 = xmlFindCharEncodingHandler(iVar1);
      if (iVar1 == 0) goto LAB_00062400;
    }
    else {
      if (*(int *)(param_1 + 0x4c) != 1) goto LAB_00062392;
      iVar2 = xmlFindCharEncodingHandler(iVar1);
      if (iVar2 == 0) {
        __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",iVar1);
        goto LAB_00062400;
      }
    }
  }
  iVar1 = xmlAllocOutputBufferInternal();
  if (iVar1 != 0) {
    htmlDocContentDumpFormatOutput(iVar1,param_1,0,param_4);
    xmlOutputBufferFlush(iVar1);
    if (*(int *)(iVar1 + 0x14) == 0) {
      uVar3 = xmlBufUse(*(undefined4 *)(iVar1 + 0x10));
      uVar4 = *(undefined4 *)(iVar1 + 0x10);
    }
    else {
      uVar3 = xmlBufUse();
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
    }
    *param_3 = uVar3;
    uVar3 = xmlBufContent(uVar4);
    uVar3 = xmlStrndup(uVar3,*param_3);
    *param_2 = uVar3;
    xmlOutputBufferClose(iVar1);
    return;
  }
LAB_00062392:
  *param_2 = 0;
  *param_3 = 0;
  return;
}
