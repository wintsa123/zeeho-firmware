// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3ee6c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::~_Vector_base() */

_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *
__thiscall
std::_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
~_Vector_base(_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
              *this)

{
  _M_deallocate(this,*(aws_credentials_provider ***)(this + 4),
                *(int *)(this + 0xc) - *(int *)(this + 4) >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
