// 功能：实现 CsrBitCountDense：检查条件或比较数据并返回判断结果；调用 block，包含循环遍历。
// 名称：CsrBitCountDense
// 地址：0x291178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002911a8) */

void CsrBitCountDense(uint param_1)

{
  for (param_1 = ~param_1; param_1 != 0; param_1 = param_1 & param_1 - 1) {
  }
  return;
}
