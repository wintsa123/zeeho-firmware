// 功能：构造 JsonView 对象。
// 名称：JsonView
// 地址：0x369114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::JsonView(cJSON*) */

JsonView * __thiscall Aws::Utils::Json::JsonView::JsonView(JsonView *this,cJSON *param_1)

{
  *(cJSON **)this = param_1;
  return this;
}
