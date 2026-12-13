// 功能：析构 DefaultHttpClientFactory 对象。
// 名称：~DefaultHttpClientFactory
// 地址：0x320a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::~DefaultHttpClientFactory() */

DefaultHttpClientFactory * __thiscall
Aws::Http::DefaultHttpClientFactory::~DefaultHttpClientFactory(DefaultHttpClientFactory *this)

{
  *(undefined ***)this = &PTR__DefaultHttpClientFactory_0065d160;
  HttpClientFactory::~HttpClientFactory((HttpClientFactory *)this);
  return this;
}
