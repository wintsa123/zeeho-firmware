// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
// 地址：0x2fcd24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
                   (type *param_1)

{
  vector *pvVar1;

  pvVar1 = forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
                     (param_1);
  return pvVar1;
}
