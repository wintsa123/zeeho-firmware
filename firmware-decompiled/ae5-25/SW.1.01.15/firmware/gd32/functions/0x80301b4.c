// 功能：功能未能确认。
// 名称：FUN_080301b4
// 地址：0x80301b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080301b4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (2 < (param_1 - 9U & 0xff))) {
    param_2 = param_1 + 99U & 0xff;
  }
  return param_2;
}
