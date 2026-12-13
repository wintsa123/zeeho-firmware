// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>
// 地址：0xc1fb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::GTestFlagSaver,
   std::default_delete<testing::internal::GTestFlagSaver>
   >::unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,
   void>(testing::internal::GTestFlagSaver*) */

unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
* __thiscall
std::
unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>
          (unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
           *this,GTestFlagSaver *param_1)

{
  __uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
                     *)this,param_1);
  return this;
}
