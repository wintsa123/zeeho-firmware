// 功能：返回 unique_ptr<JsonView, ArrayDeleter<JsonView>> 内部保存的 ArrayDeleter 删除器引用。
// 名称：_M_deleter
// 地址：0x36ac48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
_M_deleter(__uniq_ptr_impl<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Utils::Json::JsonView*,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
                     ((tuple *)this);
  return ptVar1;
}
