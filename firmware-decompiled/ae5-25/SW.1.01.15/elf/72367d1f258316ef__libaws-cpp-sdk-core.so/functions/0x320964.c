// 功能：构造 DefaultHttpClientFactory 对象。
// 名称：DefaultHttpClientFactory
// 地址：0x320964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::DefaultHttpClientFactory() */

DefaultHttpClientFactory * __thiscall
Aws::Http::DefaultHttpClientFactory::DefaultHttpClientFactory(DefaultHttpClientFactory *this)

{
  HttpClientFactory::HttpClientFactory((HttpClientFactory *)this);
  *(undefined ***)this = &PTR__DefaultHttpClientFactory_0065d160;
  return this;
}
