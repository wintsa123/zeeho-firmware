// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d4766
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >::size()
   const */

int __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::size
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 2) * 0x38e38e39;
}
