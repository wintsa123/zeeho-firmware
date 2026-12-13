// 功能：功能未能确认。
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
