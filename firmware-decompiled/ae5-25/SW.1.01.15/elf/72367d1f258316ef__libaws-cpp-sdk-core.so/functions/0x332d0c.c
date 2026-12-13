// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x332d0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
get_deleter(unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          ::_M_deleter((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                        *)this);
  return uVar1;
}
