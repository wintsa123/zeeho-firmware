// 功能：调用 pointer 并返回其结果。
// 名称：get
// 地址：0xc084c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::get() const */

undefined4 __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::get
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  undefined4 uVar1;

  uVar1 = pointer(this);
  return uVar1;
}
