// 功能：通过过程链接表转发对 Aws::Utils::Cache::Prune 的调用。
// 名称：Prune
// 地址：0x1bc1a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Prune
          (Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this)

{
  Prune(this);
  return;
}
