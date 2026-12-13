// 功能：功能未能确认；检查条件 param_2 < 0xffff0000。
// 名称：in_gate_area
// 地址：0xc040e7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool in_gate_area(undefined4 param_1,uint param_2)

{
  if (param_2 < 0xffff0000) {
    return false;
  }
  return param_2 < 0xffff1000;
}
