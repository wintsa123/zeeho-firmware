// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x3ca040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<smithy::components::tracing::NoopTracerSpan,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,
   std::__cxx11::string&>(std::_Sp_alloc_shared_tag<std::allocator<smithy::components::tracing::NoopTracerSpan>
   >, std::__cxx11::string&) */

__shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
          (__shared_ptr<smithy::components::tracing::NoopTracerSpan,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3)

{
  string *psVar1;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::__cxx11::string&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1);
  _M_enable_shared_from_this_with<smithy::components::tracing::NoopTracerSpan,smithy::components::tracing::NoopTracerSpan>
            ((NoopTracerSpan *)this);
  return this;
}
