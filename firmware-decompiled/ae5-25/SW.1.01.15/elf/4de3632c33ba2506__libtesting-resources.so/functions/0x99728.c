// 功能：经 GOT 槽 0xee030 转发到 TypeParameterizedTestSuiteInfo，本件的实现位于 0xd303c，实际绑定由动态链接器决定。
// 名称：TypeParameterizedTestSuiteInfo
// 地址：0x99728
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
TypeParameterizedTestSuiteInfo
          (TypeParameterizedTestSuiteInfo *this,TypeParameterizedTestSuiteInfo *param_1)

{
  TypeParameterizedTestSuiteInfo(this,param_1);
  return;
}
