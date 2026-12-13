// 功能：功能未能确认；可见对 XMLUtil::ToStr、PushAttribute 的调用。
// 名称：PushAttribute
// 地址：0x389b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushAttribute(char const*, long long) */

void Aws::External::tinyxml2::XMLPrinter::PushAttribute(char *param_1,longlong param_2)

{
  char *in_r1;
  char acStack_d0 [200];

  XMLUtil::ToStr((XMLUtil *)param_2,CONCAT44(200,acStack_d0),(char *)(XMLUtil *)param_2,
                 (int)((ulonglong)param_2 >> 0x20));
  PushAttribute((XMLPrinter *)param_1,in_r1,acStack_d0);
  return;
}
