// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x2b2676
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::S3ExpressSigner>::~shared_ptr() */

shared_ptr<Aws::S3::S3ExpressSigner> * __thiscall
std::shared_ptr<Aws::S3::S3ExpressSigner>::~shared_ptr(shared_ptr<Aws::S3::S3ExpressSigner> *this)

{
  __shared_ptr<Aws::S3::S3ExpressSigner,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::S3::S3ExpressSigner,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
