// 功能：调用 testing::TestProperty 的析构函数销毁单个对象。
// 名称：_Destroy<testing::TestProperty>
// 地址：0xd0c04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::TestProperty>(testing::TestProperty*) */

void std::_Destroy<testing::TestProperty>(TestProperty *param_1)

{
  testing::TestProperty::~TestProperty(param_1);
  return;
}
