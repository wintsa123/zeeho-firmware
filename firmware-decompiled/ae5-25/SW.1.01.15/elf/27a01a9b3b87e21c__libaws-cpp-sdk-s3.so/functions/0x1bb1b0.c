// 功能：通过过程链接表转发对 Aws::Utils::ConcurrentCache::Get 的调用。
// 名称：Get
// 地址：0x1bb1b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Get
          (ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this,string *param_1,
          S3ExpressIdentity *param_2)

{
  Get(this,param_1,param_2);
  return;
}
