// 功能：通过过程链接表转发对 testing::internal::CheckedDowncastToActualType 的调用。
// 名称：CheckedDowncastToActualType<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
// 地址：0x9be1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

ValueHolder *
testing::internal::
CheckedDowncastToActualType<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
          (ThreadLocalValueHolderBase *param_1)

{
  ValueHolder *pVVar1;

  pVVar1 = CheckedDowncastToActualType<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
                     (param_1);
  return pVVar1;
}
