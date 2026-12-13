// 功能：构造 HttpOptions 对象。
// 名称：HttpOptions
// 地址：0x9d10a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::HttpOptions::HttpOptions() */

HttpOptions * __thiscall Aws::HttpOptions::HttpOptions(HttpOptions *this)

{
  std::function<std::shared_ptr<Aws::Http::HttpClientFactory>()>::function
            ((function<std::shared_ptr<Aws::Http::HttpClientFactory>()> *)this);
  this[0x10] = (HttpOptions)0x1;
  this[0x11] = (HttpOptions)0x0;
  this[0x12] = (HttpOptions)0x0;
  this[0x13] = (HttpOptions)0x0;
  return this;
}
