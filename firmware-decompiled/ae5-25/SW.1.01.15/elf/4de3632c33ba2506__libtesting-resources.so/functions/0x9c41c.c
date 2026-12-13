// 功能：通过过程链接表转发对 std::__uninitialized_fill_n_a 的调用。
// 名称：__uninitialized_fill_n_a<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
// 地址：0x9c41c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::
         __uninitialized_fill_n_a<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                   (vector *param_1,uint param_2,vector *param_3,allocator *param_4)

{
  vector *pvVar1;

  pvVar1 = __uninitialized_fill_n_a<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     (param_1,param_2,param_3,param_4);
  return pvVar1;
}
