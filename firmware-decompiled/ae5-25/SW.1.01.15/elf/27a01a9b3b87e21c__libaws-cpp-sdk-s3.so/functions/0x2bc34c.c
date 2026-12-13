// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x2bc34c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart>
   >::push_back(Aws::S3::Model::ObjectPart&&) */

void __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::push_back
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this,
          ObjectPart *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::Model::ObjectPart&>(param_1);
  emplace_back<Aws::S3::Model::ObjectPart>(this,(ObjectPart *)ptVar1);
  return;
}
