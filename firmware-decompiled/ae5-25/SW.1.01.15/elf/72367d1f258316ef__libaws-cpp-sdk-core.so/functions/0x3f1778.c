// 功能：返回流式 SigV4 负载的常量串（STREAMING-AWS4-HMAC-SHA256-PAYLOAD），用于流式签名请求头。
// 名称：StreamingAws4HmacSha256PayloadStr
// 地址：0x3f1778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::SignedBodyValue::StreamingAws4HmacSha256PayloadStr() */

undefined4 Aws::Crt::Auth::SignedBodyValue::StreamingAws4HmacSha256PayloadStr(void)

{
  return StreamingAws4HmacSha256Payload;
}
