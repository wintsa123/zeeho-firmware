// 功能：创建 CurlHttpClient 并转换为 HttpClient 共享指针返回
// 名称：CreateHttpClient
// 地址：0x31eee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::CreateHttpClient(Aws::Client::ClientConfiguration const&)
   const */

ClientConfiguration *
Aws::Http::DefaultHttpClientFactory::CreateHttpClient(ClientConfiguration *param_1)

{
  ClientConfiguration *in_r2;
  Aws aAStack_10 [8];

  MakeShared<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
            (aAStack_10,DAT_00671574,in_r2);
  std::shared_ptr<Aws::Http::HttpClient>::shared_ptr<Aws::Http::CurlHttpClient,void>
            ((shared_ptr<Aws::Http::HttpClient> *)param_1,(shared_ptr *)aAStack_10);
  std::shared_ptr<Aws::Http::CurlHttpClient>::~shared_ptr
            ((shared_ptr<Aws::Http::CurlHttpClient> *)aAStack_10);
  return param_1;
}
