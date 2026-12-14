// 功能：unique_ptr<DocumentView, ArrayDeleter> 的 tuple 索引 1 访问器：返回 Aws::ArrayDeleter<DocumentView> 删除器引用。
// 名称：_M_deleter
// 地址：0x348800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::DocumentView, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
_M_deleter(__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                     ((tuple *)this);
  return ptVar1;
}
