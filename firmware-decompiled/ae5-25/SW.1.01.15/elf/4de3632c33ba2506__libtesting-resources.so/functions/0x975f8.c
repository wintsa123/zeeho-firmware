// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
// 地址：0x975f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::
construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
          (new_allocator<testing::internal::edit_distance::EditType> *this,EditType *param_1,
          EditType *param_2)

{
  construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
            (this,param_1,param_2);
  return;
}
