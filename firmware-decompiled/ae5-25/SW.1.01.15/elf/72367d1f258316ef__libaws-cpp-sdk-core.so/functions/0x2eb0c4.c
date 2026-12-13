// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x2eb0c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
::swap(function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
       *this,function *param_1)

{
  swap(this,param_1);
  return;
}
