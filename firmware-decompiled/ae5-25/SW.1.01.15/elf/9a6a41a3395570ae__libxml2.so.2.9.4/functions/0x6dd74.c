// 功能：功能未能确认。
// 名称：xmlXPathCastNodeSetToBoolean
// 地址：0x6dd74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeSetToBoolean(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
