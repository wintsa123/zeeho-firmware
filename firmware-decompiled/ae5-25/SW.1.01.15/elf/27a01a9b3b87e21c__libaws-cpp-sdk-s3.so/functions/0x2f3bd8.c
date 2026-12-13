// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::S3::S3ExpressSigner,void>
// 地址：0x2f3bd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::S3::S3ExpressSigner,
   void>(std::shared_ptr<Aws::S3::S3ExpressSigner>&&) */

shared_ptr<Aws::Client::AWSAuthSigner> * __thiscall
std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr<Aws::S3::S3ExpressSigner,void>
          (shared_ptr<Aws::Client::AWSAuthSigner> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::S3::S3ExpressSigner>&>(param_1);
  __shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::S3::S3ExpressSigner,void>
            ((__shared_ptr<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
