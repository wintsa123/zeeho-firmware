// 功能：实现 threadSafeKeyInsert：设置、写入或发送数据；调用 Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyInsert、lock_guard、insert，读写参数对象字段，返回处理结果。
// 名称：threadSafeKeyInsert
// 地址：0x1ca516
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyInsert(std::__cxx11::string const&)
    */

void Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyInsert(string *param_1)

{
  lock_guard<std::mutex> alStack_14 [4];
  string asStack_10 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(param_1 + 0x58));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_10);
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
