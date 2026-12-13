// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,void>
// 地址：0x3cb550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,
   void>(std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>&&) */

shared_ptr<Aws::Client::AWSAuthSigner> * __thiscall
std::shared_ptr<Aws::Client::AWSAuthSigner>::
shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,void>
          (shared_ptr<Aws::Client::AWSAuthSigner> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>&>(param_1);
  __shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer,void>
            ((__shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
