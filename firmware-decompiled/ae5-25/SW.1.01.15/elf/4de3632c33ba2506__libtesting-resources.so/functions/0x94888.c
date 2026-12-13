// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
// 地址：0x94888
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
               (TestProperty *param_1,TestProperty *param_2,allocator *param_3)

{
  __relocate_object_a<testing::TestProperty,testing::TestProperty,std::allocator<testing::TestProperty>>
            (param_1,param_2,param_3);
  return;
}
