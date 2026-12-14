// 功能：向量元素搬移辅助：把源区间 [param_3, param_2) 拷贝到目标 param_1，空区间或同址时跳过。
// 名称：FUN_0007dd5c
// 地址：0x7dd5c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0007dd5c(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
