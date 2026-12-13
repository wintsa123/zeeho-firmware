// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
// 地址：0x32077e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::construct<Aws::Http::CurlHttpClient,
   Aws::Client::ClientConfiguration const&>(Aws::Http::CurlHttpClient*,
   Aws::Client::ClientConfiguration const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::
construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
          (new_allocator<Aws::Http::CurlHttpClient> *this,CurlHttpClient *param_1,
          ClientConfiguration *param_2)

{
  ClientConfiguration *pCVar1;
  CurlHttpClient *this_00;

  pCVar1 = std::forward<Aws::Client::ClientConfiguration_const&>((type *)param_2);
  this_00 = operator_new(600,param_1);
  Aws::Http::CurlHttpClient::CurlHttpClient(this_00,pCVar1);
  return;
}
