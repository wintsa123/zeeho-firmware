// 功能：实现 xmlXPathConvertString：转换、编码或序列化数据；调用 xmlXPathNewCString、xmlXPathCastNodeSetToString、xmlStrdup、xmlXPathCastNumberToString、__xmlGenericError，使用字符串 "false"，并访问全局量 DAT_000cfd98，按多分支选择处理路径。
// 名称：xmlXPathConvertString
// 地址：0x6cf94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathConvertString(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
    xmlXPathNewCString("");
    return;
  }
  switch(*param_1) {
  case 1:
  case 9:
    iVar2 = xmlXPathCastNodeSetToString(param_1[1]);
    break;
  case 2:
    if (param_1[2] == 0) {
      iVar2 = xmlStrdup("false");
    }
    else {
      iVar2 = xmlStrdup(&DAT_000cfd98);
    }
    break;
  case 3:
    iVar2 = xmlXPathCastNumberToString((int)*(undefined8 *)(param_1 + 4));
    break;
  case 4:
    return;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x16ca);
  default:
    xmlXPathFreeObject(param_1);
    goto LAB_0006cfd2;
  }
  xmlXPathFreeObject(param_1);
  if (iVar2 != 0) {
    xmlXPathWrapString(iVar2);
    return;
  }
LAB_0006cfd2:
  xmlXPathNewCString("");
  return;
}
