// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：net_eq_idr
// 地址：0xc0621ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

int net_eq_idr(int param_1)

{
  if (param_1 == 0) {
    param_1 = -1;
  }
  return param_1;
}
