// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsArray 的调用。
// 名称：IsListType
// 地址：0x34751c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsListType() const */

bool __thiscall Aws::Utils::DocumentView::IsListType(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsArray(*(undefined4 *)this);
  return iVar1 != 0;
}
