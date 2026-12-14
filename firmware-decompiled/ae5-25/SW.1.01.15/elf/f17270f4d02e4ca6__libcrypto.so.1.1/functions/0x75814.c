// 功能：实现 ASN1_PCTX_set_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：ASN1_PCTX_set_flags
// 地址：0x75814
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PCTX_set_flags(ASN1_PCTX *p,ulong flags)

{
  *(ulong *)p = flags;
  return;
}
