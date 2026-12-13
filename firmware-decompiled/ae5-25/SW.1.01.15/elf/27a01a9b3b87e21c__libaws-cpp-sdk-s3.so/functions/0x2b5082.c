// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b5082
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::vector() */

vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>> *
__thiscall
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
vector(vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
       *this)

{
  _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                  *)this);
  return this;
}
