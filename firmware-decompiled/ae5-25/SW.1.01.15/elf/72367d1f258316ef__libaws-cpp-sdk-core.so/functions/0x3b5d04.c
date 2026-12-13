// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::External::tinyxml2::XMLDocument>
// 地址：0x3b5d04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::External::tinyxml2::XMLDocument>::value, void>::type
   Aws::Delete<Aws::External::tinyxml2::XMLDocument>(Aws::External::tinyxml2::XMLDocument*) */

void Aws::Delete<Aws::External::tinyxml2::XMLDocument>(XMLDocument *param_1)

{
  XMLDocument *pXVar1;

  if (param_1 != (XMLDocument *)0x0) {
    if (param_1 == (XMLDocument *)0x0) {
      pXVar1 = (XMLDocument *)0x0;
    }
    else {
      pXVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    Free(pXVar1);
  }
  return;
}
