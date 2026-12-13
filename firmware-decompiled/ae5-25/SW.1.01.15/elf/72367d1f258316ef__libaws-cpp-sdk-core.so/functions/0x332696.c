// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x332696
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::~unique_ptr() */

unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
~unique_ptr(unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
            *this)

{
  AWSErrorMarshaller **ppAVar1;
  Deleter<Aws::Client::AWSErrorMarshaller> *this_00;
  type *ptVar2;

  ppAVar1 = (AWSErrorMarshaller **)
            __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                      *)this);
  if (*ppAVar1 != (AWSErrorMarshaller *)0x0) {
    this_00 = (Deleter<Aws::Client::AWSErrorMarshaller> *)get_deleter(this);
    ptVar2 = move<Aws::Client::AWSErrorMarshaller*&>(ppAVar1);
    Aws::Deleter<Aws::Client::AWSErrorMarshaller>::operator()
              (this_00,*(AWSErrorMarshaller **)ptVar2);
  }
  *ppAVar1 = (AWSErrorMarshaller *)0x0;
  return this;
}
