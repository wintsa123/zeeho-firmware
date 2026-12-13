// 功能：功能未能确认；可见函数指针操作。
// 名称：Accept
// 地址：0x387cc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::Accept(Aws::External::tinyxml2::XMLVisitor*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLUnknown::Accept(XMLUnknown *this,XMLVisitor *param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)param_1 + 0x24))(param_1,this);
  return uVar1;
}
