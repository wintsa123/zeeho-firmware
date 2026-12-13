// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x36af3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>, true>::_Head_base() */

_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>::_Head_base
          (_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true> *this)

{
  Aws::ArrayDeleter<Aws::Utils::Json::JsonView>::ArrayDeleter
            ((ArrayDeleter<Aws::Utils::Json::JsonView> *)this);
  return this;
}
