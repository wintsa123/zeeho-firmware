// 功能：QList 元素搬移辅助：把 [param_3, param_3+(param_2-param_1)) 的字节 memcpy 到 param_1，区间不重叠且长度大于 0 时执行。
// 名称：FUN_0008c6dc
// 地址：0x8c6dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0008c6dc(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
