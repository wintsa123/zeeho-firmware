// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x1a072e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::HttpClient>::~shared_ptr() */

shared_ptr<AlibabaCloud::OSS::HttpClient> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpClient>::~shared_ptr
          (shared_ptr<AlibabaCloud::OSS::HttpClient> *this)

{
  __shared_ptr<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
