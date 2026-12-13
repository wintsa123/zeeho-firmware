// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
// 地址：0x9818c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>::
tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
          (tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
           *this)

{
  tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
            (this);
  return;
}
