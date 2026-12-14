// 功能：在分配器兼容时通过交换内部指针完成 vector<string> 移动赋值，否则接管/移动元素并释放旧缓冲，防止自赋值破坏。
// 名称：_M_move_assign
// 地址：0x3be714
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_move_assign(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&&,
   std::integral_constant<bool, true>) */

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_move_assign
               (_Vector_impl_data *param_1,_Vector_impl_data *param_2)

{
  allocator *paVar1;
  allocator *paVar2;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_20 [12];
  allocator aaStack_14 [8];

  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::get_allocator();
  vector(avStack_20,aaStack_14);
  allocator<std::__cxx11::string>::~allocator((allocator<std::__cxx11::string> *)aaStack_14);
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
  _M_swap_data(param_1,param_2);
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_Vector_impl_data::
  _M_swap_data((_Vector_impl_data *)avStack_20,param_2);
  paVar1 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)param_1);
  paVar2 = (allocator *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                *)param_2);
  __alloc_on_move<std::allocator<std::__cxx11::string>>(paVar1,paVar2);
  ~vector(avStack_20);
  return;
}
