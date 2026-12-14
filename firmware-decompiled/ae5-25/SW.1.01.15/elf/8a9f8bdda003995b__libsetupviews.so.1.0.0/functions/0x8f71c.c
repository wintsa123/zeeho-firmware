// 功能：QList<float> 元素搬移辅助：将源区间 memcpy 到目标区间（长度大于 0 且地址不同）。
// 名称：FUN_0008f71c
// 地址：0x8f71c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0008f71c(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
