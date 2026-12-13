// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d449a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule>
   >::size() const */

int __thiscall
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::size
          (vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *this
          )

{
  return (*(int *)(this + 4) - *(int *)this >> 5) * -0x45d1745d;
}
