// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>const&>
// 地址：0x9a970
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::
         forward<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>const&>
                   (type *param_1)

{
  vector *pvVar1;

  pvVar1 = forward<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>const&>
                     (param_1);
  return pvVar1;
}
