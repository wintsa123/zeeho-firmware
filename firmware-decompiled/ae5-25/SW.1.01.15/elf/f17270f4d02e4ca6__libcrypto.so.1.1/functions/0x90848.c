// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：BN_zero_ex
// 地址：0x90848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_zero_ex(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
