// 功能：实现 xmlNormalizeWindowsPath：处理相关业务逻辑；调用 xmlParseURI、xmlStrstr、xmlURIEscapeStr、xmlFreeURI、xmlStrdup，使用字符串 ":/?_.#&;="，并访问全局量 DAT_000a9470，根据条件分支处理。
// 名称：xmlNormalizeWindowsPath
// 地址：0x47ef0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNormalizeWindowsPath(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (((*param_1 == 0x2f) && (param_1[1] == 0x2f)) && (param_1[2] != 0x2f)) {
    param_1 = param_1 + 1;
  }
  iVar1 = xmlParseURI(param_1);
  if (iVar1 == 0) {
    iVar1 = xmlStrstr(param_1,&DAT_000a9470);
    if ((iVar1 != 0) && ((iVar1 - (int)param_1) - 1U < 0x14)) {
      pbVar4 = param_1;
      do {
        pbVar3 = pbVar4 + 1;
        if (0x19 < (*pbVar4 & 0xffffffdf) - 0x41) goto LAB_0004bc60;
        pbVar4 = pbVar3;
      } while (param_1 + (iVar1 - (int)param_1) != pbVar3);
      iVar1 = xmlURIEscapeStr(param_1,":/?_.#&;=");
      if ((iVar1 != 0) && (iVar2 = xmlParseURI(), iVar2 != 0)) {
        xmlFreeURI();
        return iVar1;
      }
    }
  }
  else {
    xmlFreeURI();
  }
LAB_0004bc60:
  iVar1 = xmlStrdup(param_1);
  return iVar1;
}
