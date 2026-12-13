// 功能：通过过程链接表转发对 Aws::Crt::Optional::value 的调用。
// 名称：value
// 地址：0x311d9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
          (Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *this)

{
  value(this);
  return;
}
