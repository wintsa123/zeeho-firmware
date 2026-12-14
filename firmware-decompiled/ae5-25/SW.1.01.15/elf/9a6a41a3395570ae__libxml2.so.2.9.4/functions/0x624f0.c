// 功能：实现 htmlSaveFile：设置、写入或发送数据；调用 xmlInitParser、htmlGetMetaEncoding、xmlFindCharEncodingHandler、xmlOutputBufferCreateFilename、xmlParseCharEncoding，使用字符串 "ascii"，并访问全局量 LAB_0006255a，根据条件分支处理。
// 名称：htmlSaveFile
// 地址：0x624f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlSaveFile(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  xmlInitParser();
  iVar1 = htmlGetMetaEncoding(param_2);
  if (iVar1 == 0) {
LAB_0006255a:
    iVar2 = xmlFindCharEncodingHandler(&DAT_000c42ec);
    if (iVar2 == 0) {
      uVar3 = xmlFindCharEncodingHandler("ascii",0);
      iVar1 = xmlOutputBufferCreateFilename(param_1,uVar3,*(undefined4 *)(param_2 + 0x24));
      goto joined_r0x0006257e;
    }
  }
  else {
    iVar2 = xmlParseCharEncoding();
    if (*(int *)(param_2 + 0x4c) == iVar2) goto LAB_0006255a;
    if (*(int *)(param_2 + 0x4c) != 1) {
      return 0xffffffff;
    }
    iVar2 = xmlFindCharEncodingHandler(iVar1);
    if (iVar2 == 0) {
      __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",iVar1);
      goto LAB_0006255a;
    }
  }
  iVar1 = xmlOutputBufferCreateFilename(param_1,iVar2,*(undefined4 *)(param_2 + 0x24));
joined_r0x0006257e:
  if (iVar1 == 0) {
    return 0;
  }
  htmlDocContentDumpFormatOutput(iVar1,param_2,0,1);
  uVar3 = xmlOutputBufferClose(iVar1);
  return uVar3;
}
