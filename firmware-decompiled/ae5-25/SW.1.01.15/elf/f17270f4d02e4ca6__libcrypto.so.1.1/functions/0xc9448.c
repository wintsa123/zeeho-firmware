// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// 名称：EC_KEY_METHOD_set_sign
// 地址：0xc9448
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_set_sign(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_4;
  return;
}
