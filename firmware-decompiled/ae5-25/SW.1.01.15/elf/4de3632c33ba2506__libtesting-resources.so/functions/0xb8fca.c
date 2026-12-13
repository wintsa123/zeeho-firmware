// 功能：功能未能确认；可见对 TestFactoryBase 的调用。
// 名称：FUN_000b8fca
// 地址：0xb8fca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestFactoryBase * FUN_000b8fca(TestFactoryBase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000b8fca_1_000eb64c;
  FUN_000a68fc(param_1 + 4);
  testing::internal::TestFactoryBase::~TestFactoryBase(param_1);
  return param_1;
}
