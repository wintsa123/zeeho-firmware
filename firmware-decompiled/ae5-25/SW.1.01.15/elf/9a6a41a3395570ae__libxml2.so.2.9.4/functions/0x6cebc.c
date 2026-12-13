// 功能：功能未能确认；可见对 xmlStrdup、xmlXPathCastNodeSetToString 的调用。
// 名称：xmlXPathCastToString
// 地址：0x6cebc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastToString(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = xmlStrdup("");
    return uVar2;
  }
  switch(*param_1) {
  case 0:
    uVar2 = xmlStrdup("");
    return uVar2;
  case 1:
  case 9:
    uVar2 = xmlXPathCastNodeSetToString(param_1[1]);
    return uVar2;
  case 2:
    break;
  case 3:
    uVar2 = xmlXPathCastNumberToString((int)*(undefined8 *)(param_1 + 4));
    return uVar2;
  case 4:
    uVar2 = xmlStrdup(param_1[6]);
    return uVar2;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x169d);
    uVar2 = xmlStrdup("");
    return uVar2;
  default:
    return 0;
  }
  if (param_1[2] == 0) {
    uVar2 = xmlStrdup("false");
    return uVar2;
  }
  uVar2 = xmlStrdup(&DAT_000cfd98);
  return uVar2;
}
