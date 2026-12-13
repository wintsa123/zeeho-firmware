// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：TS_VERIFY_CTX_set_imprint
// 地址：0x154a68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_VERIFY_CTX_set_imprint(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return param_2;
}
