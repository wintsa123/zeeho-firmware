// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsObject 的调用。
// 名称：IsObject
// 地址：0x36997e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::IsObject() const */

bool __thiscall Aws::Utils::Json::JsonView::IsObject(JsonView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  return iVar1 != 0;
}
