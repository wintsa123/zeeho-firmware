// 功能：构造 function 对象。
// 名称：function
// 地址：0x3481a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest const&)>::function(std::function<void
   (Aws::AmazonWebServiceRequest const&)> const&) */

function * std::function<void(Aws::AmazonWebServiceRequest_const&)>::function(function *param_1)

{
  int in_r1;

  *(undefined4 *)(param_1 + 8) = 0;
  if (*(code **)(in_r1 + 8) != (code *)0x0) {
    (**(code **)(in_r1 + 8))(param_1,in_r1,2);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_r1 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_r1 + 8);
  }
  return param_1;
}
