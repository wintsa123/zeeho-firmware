// 功能：返回事件流 V4 签名器的名称字符串 EventStreamSignatureV4。
// 名称：GetName
// 地址：0x3a6688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::GetName() const */

char * Aws::Client::AWSAuthEventStreamV4Signer::GetName(void)

{
  return "EventStreamSignatureV4";
}
