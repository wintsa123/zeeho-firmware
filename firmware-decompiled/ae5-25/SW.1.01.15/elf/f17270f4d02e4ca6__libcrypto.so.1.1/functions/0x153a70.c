// 功能：实现 TS_RESP_CTX_set_ess_cert_id_digest：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：TS_RESP_CTX_set_ess_cert_id_digest
// 地址：0x153a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_ess_cert_id_digest(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
