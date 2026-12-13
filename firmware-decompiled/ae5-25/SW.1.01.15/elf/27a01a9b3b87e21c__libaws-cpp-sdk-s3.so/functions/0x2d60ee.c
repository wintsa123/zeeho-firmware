// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2d60ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectVersion, std::allocator<Aws::S3::Model::ObjectVersion>
   >::size() const */

int __thiscall
std::vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>::size
          (vector<Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>> *this
          )

{
  return (*(int *)(this + 4) - *(int *)this >> 3) * -0x42108421;
}
