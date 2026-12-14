// 功能：实现 SSL_CTX_set_srp_strength：设置、写入或发送数据；调用 block，读写参数对象字段，返回处理结果。
// 名称：SSL_CTX_set_srp_strength
// 地址：0x53c50
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cfce) */

undefined4 SSL_CTX_set_srp_strength(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 500) = param_2;
  return 1;
}
