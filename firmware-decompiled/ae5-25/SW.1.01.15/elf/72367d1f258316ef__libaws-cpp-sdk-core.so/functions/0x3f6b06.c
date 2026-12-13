// 功能：构造 HttpClientStream 对象。
// 名称：HttpClientStream
// 地址：0x3f6b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientStream::HttpClientStream(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>
   const&) */

HttpClientStream * __thiscall
Aws::Crt::Http::HttpClientStream::HttpClientStream(HttpClientStream *this,shared_ptr *param_1)

{
  HttpStream::HttpStream((HttpStream *)this,param_1);
  *(undefined ***)this = &PTR__HttpClientStream_00660444;
  ClientStreamCallbackData::ClientStreamCallbackData((ClientStreamCallbackData *)(this + 0x58));
  return this;
}
