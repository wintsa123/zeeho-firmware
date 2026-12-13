// 功能：读取并返回 param_1 偏移 0x2c 处的字段。
// 名称：RSA_get0_iqmp
// 地址：0x139570
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_get0_iqmp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}
