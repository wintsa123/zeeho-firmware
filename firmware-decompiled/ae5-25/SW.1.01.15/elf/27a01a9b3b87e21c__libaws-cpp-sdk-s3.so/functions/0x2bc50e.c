// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x2bc50e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::push_back(Aws::S3::Model::DeleteMarkerEntry&&) */

void __thiscall
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
push_back(vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          *this,DeleteMarkerEntry *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::Model::DeleteMarkerEntry&>(param_1);
  emplace_back<Aws::S3::Model::DeleteMarkerEntry>(this,(DeleteMarkerEntry *)ptVar1);
  return;
}
