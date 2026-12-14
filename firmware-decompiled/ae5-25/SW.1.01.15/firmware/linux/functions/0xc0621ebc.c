// 功能：IDR 遍历比较回调：判断 IDR 中的网络命名空间是否等于目标对象，相等返回正值以便 idr_for_each 命中，不相等返回 0（内部将空指针归一化为 -1）。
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
