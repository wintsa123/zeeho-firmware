// 功能：功能未能确认；可见对 valuePush、xmlXPathErr 的调用。
// 名称：xmlXPathFalseFunction
// 地址：0x5cd2e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFalseFunction(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0005ccd0(*(undefined4 *)(param_1 + 0xc));
    valuePush(param_1,uVar1);
    return;
  }
  xmlXPathErr(param_1,0xc);
  return;
}
