// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2b3a8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
               (function *param_1)

{
  function(param_1);
  return;
}
