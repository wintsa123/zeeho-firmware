// 功能：将响应流工厂 std::function<std::iostream*()> 写入请求对象 +0x138 槽位。
// 名称：SetResponseStreamFactory
// 地址：0x38a7a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::SetResponseStreamFactory(std::function<std::iostream*
   ()> const&) */

void __thiscall
Aws::Http::Standard::StandardHttpRequest::SetResponseStreamFactory
          (StandardHttpRequest *this,function *param_1)

{
  std::function<std::iostream*()>::operator=((function<std::iostream*()> *)(this + 0x138),param_1);
  return;
}
