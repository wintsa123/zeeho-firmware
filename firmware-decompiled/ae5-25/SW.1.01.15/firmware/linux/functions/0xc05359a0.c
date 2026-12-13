// 功能：功能未能确认；可见对 string、__clk_get_name 的调用。
// 名称：clock.constprop.0
// 地址：0xc05359a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clock_constprop_0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    string();
    return;
  }
  uVar1 = __clk_get_name(param_3);
  string(param_1,param_2,uVar1,param_4,param_5);
  return;
}
