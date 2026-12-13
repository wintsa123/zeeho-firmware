// 功能：功能未能确认；可见对 size 的调用。
// 名称：size
// 地址：0xa595c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResultArray::size() const */

undefined4 __thiscall testing::TestPartResultArray::size(TestPartResultArray *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::size
                    ((vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)this
                    );
  return uVar1;
}
