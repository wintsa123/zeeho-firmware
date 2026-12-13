// 功能：功能未能确认；检查条件 param_1 < 0xffff0000。
// 名称：in_gate_area_no_mm
// 地址：0xc040e7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool in_gate_area_no_mm(uint param_1)

{
  if (param_1 < 0xffff0000) {
    return false;
  }
  return param_1 < 0xffff1000;
}
