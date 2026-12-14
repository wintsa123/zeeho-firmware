// 功能：构造内部测试工厂对象（TestFactoryBase 派生，保存测试名与代码位置），用于按需创建测试实例。
// 名称：FUN_000b78a8
// 地址：0xb78a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

TestFactoryBase * FUN_000b78a8(TestFactoryBase *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  testing::internal::TestFactoryBase::TestFactoryBase(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000b901e_1_000eb660;
  uVar1 = FUN_000b88c0(param_2);
  FUN_000a64c2(param_1 + 4,uVar1);
  return param_1;
}
