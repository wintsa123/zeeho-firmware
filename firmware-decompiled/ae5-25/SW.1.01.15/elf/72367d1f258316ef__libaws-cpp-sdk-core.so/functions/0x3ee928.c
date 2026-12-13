// 功能：Optional：检查是否具有 value。
// 名称：has_value
// 地址：0x3ee928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::has_value() const */

bool __thiscall
Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::has_value
          (Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *this)

{
  return *(int *)(this + 0x9c) != 0;
}
