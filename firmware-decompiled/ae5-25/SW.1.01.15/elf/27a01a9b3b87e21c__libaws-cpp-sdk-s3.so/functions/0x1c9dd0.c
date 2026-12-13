// 功能：析构 DefaultAsyncS3ExpressIdentityProvider 对象。
// 名称：~DefaultAsyncS3ExpressIdentityProvider
// 地址：0x1c9dd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::~DefaultAsyncS3ExpressIdentityProvider() */

DefaultAsyncS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::~DefaultAsyncS3ExpressIdentityProvider
          (DefaultAsyncS3ExpressIdentityProvider *this)

{
  unique_lock<std::mutex> auStack_10 [8];

  *(undefined ***)this = &PTR_GetS3ExpressIdentity_00344b34;
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(this + 0x78));
  this[0x70] = (DefaultAsyncS3ExpressIdentityProvider)0x1;
  std::condition_variable::notify_all();
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::operator->
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)(this + 0x74));
  std::thread::join();
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x90));
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::~unique_ptr
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)(this + 0x74));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  ~set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        *)(this + 0x40));
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  ~shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
               *)(this + 0x38));
  S3ExpressIdentityProvider::~S3ExpressIdentityProvider((S3ExpressIdentityProvider *)this);
  return this;
}
