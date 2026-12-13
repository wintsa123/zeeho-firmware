// 功能：功能未能确认；可见对 valuePop、xmlXPathErr 的调用。
// 名称：xmlXPathPopString
// 地址：0x6cf54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathPopString(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = valuePop();
  if (iVar1 == 0) {
    xmlXPathErr(param_1,10);
    iVar2 = 0;
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 8) = 10;
      iVar2 = 0;
    }
  }
  else {
    iVar2 = xmlXPathCastToString();
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(iVar1 + 0x18) == iVar2) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    FUN_0006ab20(uVar3,iVar1);
  }
  return iVar2;
}
