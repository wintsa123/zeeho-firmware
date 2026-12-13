// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int&&)>
// 地址：0x311d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<void(*)(std::_Any_data_const&,Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int&&)>
               (_func_void__Any_data_ptr_HostResolver_ptr_vector_ptr_int_ptr *param_1,
               _func_void__Any_data_ptr_HostResolver_ptr_vector_ptr_int_ptr *param_2)

{
  swap<void(*)(std::_Any_data_const&,Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int&&)>
            (param_1,param_2);
  return;
}
