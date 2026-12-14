// 功能：写入数据接收事件回调 std::function（+0x54 槽位）。
// 名称：SetDataReceivedEventHandler
// 地址：0x3a4598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetDataReceivedEventHandler(std::function<void (Aws::Http::HttpRequest
   const*, Aws::Http::HttpResponse*, long long)> const&) */

void __thiscall
Aws::Http::HttpRequest::SetDataReceivedEventHandler(HttpRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             (this + 0x54),param_1);
  return;
}
