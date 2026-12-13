// 功能：功能未能确认；可见对 xmlXPathParseNCName 的调用。
// 名称：FUN_0005e524
// 地址：0x5e524
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005e524(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 uVar2;

  *param_2 = 0;
  uVar2 = xmlXPathParseNCName();
  if (((int)uVar2 == 0) || (*(char *)*param_1 != ':')) {
    return;
  }
  *param_2 = (int)uVar2;
  cVar1 = *(char *)*param_1;
  if (cVar1 != '\0') {
    *param_1 = (char *)*param_1 + 1;
  }
  xmlXPathParseNCName(param_1,(int)((ulonglong)uVar2 >> 0x20),cVar1,param_4);
  return;
}
