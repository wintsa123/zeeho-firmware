// 功能：实现 SSL_get_client_ciphers：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x104，返回处理结果。
// 名称：SSL_get_client_ciphers
// 地址：0x349a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_get_client_ciphers(int param_1)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x474) == 0)) || (*(int *)(param_1 + 0x1c) == 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x474) + 0x104);
}
