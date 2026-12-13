// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x2d637e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object>
   >::_M_get_Tp_allocator() const */

_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> * __thiscall
std::_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
_M_get_Tp_allocator(_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                    *this)

{
  return this;
}
