// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x2f0b0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event>
   >::_Vector_base(std::_Vector_base<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event>
   >&&) */

_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> * __thiscall
std::_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::_Vector_base
          (_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this,
          _Vector_base *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,(_Vector_impl *)param_1);
  return this;
}
