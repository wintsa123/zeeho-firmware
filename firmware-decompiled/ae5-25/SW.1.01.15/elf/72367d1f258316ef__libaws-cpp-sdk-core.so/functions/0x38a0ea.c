// 功能：结束当前元素访问并调用 CloseElement 输出闭合标签，返回 true。
// 名称：VisitExit
// 地址：0x38a0ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::VisitExit(Aws::External::tinyxml2::XMLElement const&) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLPrinter::VisitExit(XMLPrinter *this,XMLElement *param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)this + 0x28);
  uVar1 = (**(code **)(*(int *)this + 0x2c))(this,param_1);
  (*pcVar2)(this,uVar1);
  return 1;
}
