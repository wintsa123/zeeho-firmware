// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x22b 处的操作。
// 名称：FUN_0002544c
// 地址：0x2544c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002544c(undefined4 *param_1)

{
  param_1[2] = 0xf0;
  param_1[0x22a] = 0;
  *(undefined8 *)(param_1 + 0x22b) = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x233] = 0;
  FUN_00027284(param_1 + 5);
  FUN_00027428(*param_1);
  param_1[3] = 0;
  FUN_00027488(param_1 + 0xaa,0x20);
  FUN_0002542c(param_1);
  FUN_0002543c(param_1);
  if (param_1[0x23a] == 0) {
    return;
  }
  FUN_00024494(param_1);
  return;
}
