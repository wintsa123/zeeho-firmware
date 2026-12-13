// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
// 地址：0x304898
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
::__uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
          (__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller *param_1,Deleter *param_2)

{
  __uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>(this,param_1,param_2);
  return;
}
