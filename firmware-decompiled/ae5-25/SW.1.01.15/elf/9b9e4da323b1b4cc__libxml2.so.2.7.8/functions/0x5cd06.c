// 功能：功能未能确认；可见对 valuePush、xmlXPathErr 的调用。
// 名称：xmlXPathTrueFunction
// 地址：0x5cd06
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathTrueFunction(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0005ccd0(*(undefined4 *)(param_1 + 0xc),1);
    valuePush(param_1,uVar1);
    return;
  }
  xmlXPathErr(param_1,0xc);
  return;
}
