// 功能：读取并返回 param_1 偏移 0x90 处的字段。
// 名称：SSL_get0_param
// 地址：0x33864
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get0_param(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}
