// 功能：实现 _M_copy_data：复制、移动或整理数据；调用 _Vector_impl_data::_M_copy_data，读写参数对象字段。
// 名称：_M_copy_data
// 地址：0x1a948e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_impl_data::_M_copy_data(std::_Vector_base<unsigned char, std::allocator<unsigned char>
   >::_Vector_impl_data const&) */

void __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_impl_data::_M_copy_data
          (_Vector_impl_data *this,_Vector_impl_data *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}
