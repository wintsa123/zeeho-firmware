// 功能：实现 MDC2_Init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：MDC2_Init
// 地址：0x1166a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void MDC2_Init(undefined4 *param_1)

{
  param_1[7] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 3) = 0x52;
  *(undefined8 *)(param_1 + 5) = 0x25;
  return;
}
