// 功能：实现 CsrMblkGetLength：检查条件或比较数据并返回判断结果；调用 block，包含循环遍历。
// 名称：CsrMblkGetLength
// 地址：0x2b5168
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b519a) */

void CsrMblkGetLength(int *param_1)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
  }
  return;
}
