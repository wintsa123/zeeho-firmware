// 功能：功能未能确认；可见对 xmlXPathFunctionLookupNS 的调用。
// 名称：xmlXPathFunctionLookup
// 地址：0x6b4e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathFunctionLookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 == 0) ||
     ((*(code **)(param_1 + 0x70) != (code *)0x0 &&
      (iVar1 = (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74),param_2,0), iVar1 != 0)
      ))) {
    return;
  }
  xmlXPathFunctionLookupNS(param_1,param_2,0,param_4);
  return;
}
