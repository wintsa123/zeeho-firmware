// 功能：构造 S3ExpressIdentityProvider 对象。
// 名称：S3ExpressIdentityProvider
// 地址：0x2af888
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentityProvider::S3ExpressIdentityProvider(Aws::S3::S3Client const&) */

S3ExpressIdentityProvider * __thiscall
Aws::S3::S3ExpressIdentityProvider::S3ExpressIdentityProvider
          (S3ExpressIdentityProvider *this,S3Client *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_00345ca4;
  *(S3Client **)(this + 4) = param_1;
  std::mutex::mutex((mutex *)(this + 8));
  std::
  map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
  ::map((map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
         *)(this + 0x20));
  return this;
}
