// 功能：实现 BN_init：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：BN_init
// 地址：0x1c0fe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_init(BIGNUM *param_1)

{
  param_1->d = (ulong *)0x0;
  param_1->top = 0;
  param_1->dmax = 0;
  param_1->neg = 0;
  param_1->flags = 0;
  return;
}
