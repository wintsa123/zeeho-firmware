// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
// 地址：0x32225c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__cxx11::stringstream,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::__cxx11::stringstream >, char const
   (&) [1]>(std::_Sp_alloc_shared_tag<std::allocator<std::__cxx11::stringstream > >, char const (&)
   [1]) */

__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
          (__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,_func_forward_type_ptr_conflict **param_3)

{
  char cVar1;

  *(undefined4 *)this = 0;
  cVar1 = ::const(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>,char_const(&)[1]>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,(int)cVar1);
  _M_enable_shared_from_this_with<std::__cxx11::stringstream,std::__cxx11::stringstream>
            ((stringstream *)this);
  return this;
}
