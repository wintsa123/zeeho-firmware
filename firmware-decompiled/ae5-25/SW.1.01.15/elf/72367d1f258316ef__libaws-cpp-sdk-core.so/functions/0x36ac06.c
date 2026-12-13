// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x36ac06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::__uniq_ptr_impl(Aws::Utils::Json::JsonView*) */

__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *
__thiscall
std::__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                *this,JsonView *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,true>
            ((tuple<Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *)
             this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
