// 功能：功能未能确认；可见对 valuePop、xmlXPathErr 的调用。
// 名称：xmlXPathPopBoolean
// 地址：0x6de14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathPopBoolean(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)valuePop();
  if (piVar1 == (int *)0x0) {
    xmlXPathErr(param_1,10);
    iVar2 = 0;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 8) = 10;
      iVar2 = 0;
    }
  }
  else {
    if (*piVar1 == 2) {
      iVar2 = piVar1[2];
    }
    else {
      iVar2 = xmlXPathCastToBoolean();
    }
    FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),piVar1);
  }
  return iVar2;
}
