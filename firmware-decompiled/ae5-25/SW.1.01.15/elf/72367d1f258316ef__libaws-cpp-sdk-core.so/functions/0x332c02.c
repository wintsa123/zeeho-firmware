// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
// 地址：0x332c02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::unique_ptr<Aws::Client::JsonErrorMarshaller, Aws::Deleter<Aws::Client::JsonErrorMarshaller>,
   void>(std::unique_ptr<Aws::Client::JsonErrorMarshaller,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller> >&&) */

unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
          (unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,unique_ptr *param_1)

{
  AWSErrorMarshaller *pAVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pAVar1 = (AWSErrorMarshaller *)
           unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
           ::release((unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                   ::get_deleter((unique_ptr<Aws::Client::JsonErrorMarshaller,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>(ptVar2);
  __uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  __uniq_ptr_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            ((__uniq_ptr_impl<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
              *)this,pAVar1,pDVar3);
  return this;
}
