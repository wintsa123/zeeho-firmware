// 功能：DocumentView：执行赋值操作。
// 名称：operator=
// 地址：0x346caa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::TEMPNAMEPLACEHOLDERVALUE(cJSON*) */

DocumentView * __thiscall Aws::Utils::DocumentView::operator=(DocumentView *this,cJSON *param_1)

{
  *(cJSON **)this = param_1;
  return this;
}
