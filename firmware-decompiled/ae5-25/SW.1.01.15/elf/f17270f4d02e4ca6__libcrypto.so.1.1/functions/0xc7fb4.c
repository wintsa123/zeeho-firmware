// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：ECDSA_SIG_get0_s
// 地址：0xc7fb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ECDSA_SIG_get0_s(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
