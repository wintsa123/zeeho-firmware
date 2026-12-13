// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
// 地址：0x348438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::DocumentView, Aws::ArrayDeleter<Aws::Utils::DocumentView>
   >::unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>, void>(Aws::Utils::DocumentView*) */

unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> * __thiscall
std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
          (unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *this,
          DocumentView *param_1)

{
  __uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
  __uniq_ptr_impl((__uniq_ptr_impl<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>
                   *)this,param_1);
  return this;
}
