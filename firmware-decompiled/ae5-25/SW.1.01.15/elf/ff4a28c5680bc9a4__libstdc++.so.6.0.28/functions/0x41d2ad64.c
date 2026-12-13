// 功能：__shared_ptr：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x41d2ad64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::operator bool() const */

bool __thiscall std::__shared_ptr::operator_cast_to_bool(__shared_ptr *this)

{
  return *(int *)this != 0;
}
