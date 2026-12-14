// 功能：实现 SSL_get0_next_proto_negotiated：查询、读取或获取所需数据；根据条件分支处理。
// 名称：SSL_get0_next_proto_negotiated
// 地址：0x34cc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_get0_next_proto_negotiated(SSL *s,uchar **data,uint *len)

{
  SSL_SESSION *pSVar1;
  GEN_SESSION_CB pGVar2;

  pSVar1 = s[3].session;
  *data = (uchar *)pSVar1;
  pGVar2 = (GEN_SESSION_CB)0x0;
  if (pSVar1 != (SSL_SESSION *)0x0) {
    pGVar2 = s[3].generate_session_id;
  }
  *len = (uint)pGVar2;
  return;
}
