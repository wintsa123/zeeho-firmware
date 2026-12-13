// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3481a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Utils::DocumentView, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::__uniq_ptr_impl() */

__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> * __thiscall
std::__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
__uniq_ptr_impl(__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                *this)

{
  tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
  tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true>
            ((tuple<Aws::Utils::DocumentView*,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *)this);
  return this;
}
