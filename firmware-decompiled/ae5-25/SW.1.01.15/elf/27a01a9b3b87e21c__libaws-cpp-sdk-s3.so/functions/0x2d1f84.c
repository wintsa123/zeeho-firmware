// 功能：实现 allocate_shared<std::mutex,std::allocator<std::mutex>>：初始化、分配或创建对象并建立所需关联；调用 std::allocate_shared<std::mutex, std::allocator<std::mutex>>、std::allocate_shared<std::mutex,std::allocator<std::mutex>>、shared_ptr<std::mutex>::shared_ptr<std::allocator<std::m…
// 名称：allocate_shared<std::mutex,std::allocator<std::mutex>>
// 地址：0x2d1f84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::mutex> std::allocate_shared<std::mutex,
   std::allocator<std::mutex>>(std::allocator<std::mutex> const&) */

allocator * std::allocate_shared<std::mutex,std::allocator<std::mutex>>(allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<std::mutex>::shared_ptr<std::allocator<std::mutex>>
            ((shared_ptr<std::mutex> *)param_1,in_r1);
  return param_1;
}
