// 功能：功能未能确认；可见对 lock_guard、clear 的调用。
// 名称：threadSafeKeyEmpty
// 地址：0x1ca47c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyEmpty() */

void __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyEmpty
          (DefaultAsyncS3ExpressIdentityProvider *this)

{
  lock_guard<std::mutex> alStack_c [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_c,(mutex *)(this + 0x58));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  clear((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         *)(this + 0x40));
  std::lock_guard<std::mutex>::~lock_guard(alStack_c);
  return;
}
