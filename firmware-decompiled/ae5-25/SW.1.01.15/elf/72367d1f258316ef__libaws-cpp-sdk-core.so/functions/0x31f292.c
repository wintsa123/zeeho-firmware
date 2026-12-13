// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x31f292
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr() */

shared_ptr<Aws::Internal::EC2MetadataClient> * __thiscall
std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
          (shared_ptr<Aws::Internal::EC2MetadataClient> *this)

{
  __shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
