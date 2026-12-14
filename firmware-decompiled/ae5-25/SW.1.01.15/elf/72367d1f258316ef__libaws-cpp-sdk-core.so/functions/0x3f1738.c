// 功能：返回 SigV4 空负载的规范 SHA256 常量串（EmptySha256），用于无请求体时填写 X-Amz-Content-Sha256。
// 名称：EmptySha256Str
// 地址：0x3f1738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::SignedBodyValue::EmptySha256Str() */

undefined4 Aws::Crt::Auth::SignedBodyValue::EmptySha256Str(void)

{
  return EmptySha256;
}
