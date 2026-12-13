// 功能：功能未能确认；可见对 testing::internal::TestFactoryBase::TestFactoryBase 的调用。
// 名称：FUN_000b79e4
// 地址：0xb79e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestFactoryBase * FUN_000b79e4(TestFactoryBase *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  testing::internal::TestFactoryBase::TestFactoryBase(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000b8fca_1_000eb64c;
  uVar1 = FUN_000b8ab4(param_2);
  FUN_000a6920(param_1 + 4,uVar1);
  return param_1;
}
