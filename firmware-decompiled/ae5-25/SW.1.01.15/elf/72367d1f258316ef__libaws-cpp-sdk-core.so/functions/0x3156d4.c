// 功能：管理 std::function 中存储的 iostream*(*)() 函数指针：拷贝构造函数目标或处理销毁
// 名称：_M_init_functor
// 地址：0x3156d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::iostream* (*)()>::_M_init_functor(std::_Any_data&,
   std::iostream* (*&&)()) */

void std::_Function_base::_Base_manager<std::iostream*(*)()>::_M_init_functor
               (_Any_data *param_1,_func_iostream_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::iostream*(*&)()>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
