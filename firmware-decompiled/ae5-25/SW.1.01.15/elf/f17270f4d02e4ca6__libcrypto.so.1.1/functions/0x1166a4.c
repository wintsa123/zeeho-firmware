// 功能：功能未能确认；可见将 0x52 写入 param_1 偏移 3 处的操作。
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
