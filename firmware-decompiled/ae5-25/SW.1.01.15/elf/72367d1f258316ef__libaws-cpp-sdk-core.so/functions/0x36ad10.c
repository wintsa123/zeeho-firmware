// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x36ad10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
_M_ptr(__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
       *this)

{
  type *ptVar1;

  ptVar1 = get<0u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
