// 功能：实现 xmlCheckHTTPInput：检查条件或比较数据并返回判断结果；调用 xmlNanoHTTPReturnCode、xmlNanoHTTPMimeType、xmlStrstr、xmlNanoHTTPEncoding、xmlFindCharEncodingHandler，使用字符串 "/xml"，并访问全局量 DAT_000a97da，根据条件分支处理。
// 名称：xmlCheckHTTPInput
// 地址：0x4918c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlCheckHTTPInput(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;

  if ((((param_2 != (undefined4 *)0x0) && (piVar5 = (int *)*param_2, piVar5 != (int *)0x0)) &&
      (piVar5[1] == 0x479b3)) && (*piVar5 != 0)) {
    iVar1 = xmlNanoHTTPReturnCode();
    if (iVar1 < 400) {
      uVar2 = xmlNanoHTTPMimeType(*(undefined4 *)*param_2);
      iVar1 = xmlStrstr(uVar2,"/xml");
      if (((iVar1 != 0) || (iVar1 = xmlStrstr(uVar2,&DAT_000a97da), iVar1 != 0)) &&
         (iVar1 = xmlNanoHTTPEncoding(*(undefined4 *)*param_2), iVar1 != 0)) {
        iVar3 = xmlFindCharEncodingHandler();
        if (iVar3 == 0) {
          __xmlErrEncoding(param_1,0x1f,"Unknown encoding %s",iVar1,0);
        }
        else {
          xmlSwitchInputEncoding(param_1,param_2,iVar3);
        }
        if (param_2[0xb] == 0) {
          uVar2 = xmlStrdup(iVar1);
          param_2[0xb] = uVar2;
        }
      }
      iVar1 = xmlNanoHTTPRedir(*(undefined4 *)*param_2);
      if (iVar1 != 0) {
        if (param_2[1] != 0) {
          (*xmlFree)();
        }
        if (param_2[2] != 0) {
          (*xmlFree)();
          param_2[2] = 0;
        }
        uVar2 = xmlStrdup(iVar1);
        param_2[1] = uVar2;
      }
    }
    else {
      if (param_2[1] == 0) {
        pcVar4 = "failed to load HTTP resource\n";
      }
      else {
        pcVar4 = "failed to load HTTP resource \"%s\"\n";
      }
      __xmlLoaderErr(param_1,pcVar4);
      xmlFreeInputStream(param_2);
      param_2 = (undefined4 *)0x0;
    }
  }
  return param_2;
}
