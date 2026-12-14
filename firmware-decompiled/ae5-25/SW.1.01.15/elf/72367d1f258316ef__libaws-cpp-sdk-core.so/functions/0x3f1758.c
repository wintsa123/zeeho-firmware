// 功能：返回 SigV4 是否签名请求体的常量串（UNSIGNED-PAYLOAD），用于指定不校验负载的签名模式。
// 名称：UnsignedPayloadStr
// 地址：0x3f1758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::SignedBodyValue::UnsignedPayloadStr() */

undefined4 Aws::Crt::Auth::SignedBodyValue::UnsignedPayloadStr(void)

{
  return UnsignedPayload;
}
