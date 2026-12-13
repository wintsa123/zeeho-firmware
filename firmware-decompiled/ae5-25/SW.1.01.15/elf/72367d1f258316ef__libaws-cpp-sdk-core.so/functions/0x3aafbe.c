// 功能：功能未能确认；可见对 Reset 的调用。
// 名称：Set
// 地址：0x3aafbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::Set(char*, char*, int) */

void __thiscall
Aws::External::tinyxml2::StrPair::Set(StrPair *this,char *param_1,char *param_2,int param_3)

{
  Reset(this);
  *(char **)(this + 4) = param_1;
  *(char **)(this + 8) = param_2;
  *(uint *)this = param_3 | 0x100;
  return;
}
