// 功能：实现 TS_RESP_CTX_add_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：TS_RESP_CTX_add_flags
// 地址：0x152d1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_RESP_CTX_add_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | param_2;
  return;
}
