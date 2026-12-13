// 功能：功能未能确认；可见对 _M_ptr、get_deleter 的调用。
// 名称：reset
// 地址：0x332c9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::reset(Aws::Client::AWSErrorMarshaller*) */

void __thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
reset(unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
      *this,AWSErrorMarshaller *param_1)

{
  AWSErrorMarshaller **ppAVar1;
  Deleter<Aws::Client::AWSErrorMarshaller> *this_00;
  type *ptVar2;
  AWSErrorMarshaller *local_18;
  unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppAVar1 = (AWSErrorMarshaller **)
            __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                      *)this);
  swap<Aws::Client::AWSErrorMarshaller*>(ppAVar1,&local_18);
  if (local_18 != (AWSErrorMarshaller *)0x0) {
    this_00 = (Deleter<Aws::Client::AWSErrorMarshaller> *)get_deleter(local_14);
    ptVar2 = move<Aws::Client::AWSErrorMarshaller*&>(&local_18);
    Aws::Deleter<Aws::Client::AWSErrorMarshaller>::operator()
              (this_00,*(AWSErrorMarshaller **)ptVar2);
  }
  return;
}
