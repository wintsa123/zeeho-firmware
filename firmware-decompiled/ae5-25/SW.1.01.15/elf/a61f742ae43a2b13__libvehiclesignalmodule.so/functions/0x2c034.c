// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2c034
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void std::function<void(Aws::AmazonWebServiceRequest_const&)>::function(function *param_1)

{
  function(param_1);
  return;
}
