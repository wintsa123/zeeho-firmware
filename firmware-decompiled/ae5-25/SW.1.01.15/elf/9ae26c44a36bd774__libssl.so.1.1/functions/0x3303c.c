// 功能：实现 SSL_is_dtls：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：SSL_is_dtls
// 地址：0x3303c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_is_dtls(int param_1)

{
  return (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 0xf) >> 3;
}
