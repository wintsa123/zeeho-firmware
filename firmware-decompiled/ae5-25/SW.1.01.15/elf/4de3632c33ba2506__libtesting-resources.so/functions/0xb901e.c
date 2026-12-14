// 功能：析构另一测试工厂派生类：释放 string 与 CodeLocation 成员并调用基类析构。
// 名称：FUN_000b901e
// 地址：0xb901e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestFactoryBase * FUN_000b901e(TestFactoryBase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000b901e_1_000eb660;
  FUN_000a649e(param_1 + 4);
  testing::internal::TestFactoryBase::~TestFactoryBase(param_1);
  return param_1;
}
