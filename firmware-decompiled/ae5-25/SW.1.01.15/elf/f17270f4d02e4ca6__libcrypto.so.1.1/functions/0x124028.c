// 功能：功能未能确认。
// 名称：OCSP_request_is_signed
// 地址：0x124028
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_is_signed(OCSP_REQUEST *req)

{
  return (uint)(req[2].tbsRequest != (OCSP_REQINFO *)0x0);
}
