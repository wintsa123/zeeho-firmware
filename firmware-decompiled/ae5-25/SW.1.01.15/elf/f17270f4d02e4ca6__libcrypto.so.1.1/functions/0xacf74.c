// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：DH_set_length
// 地址：0xacf74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_set_length(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 1;
}
