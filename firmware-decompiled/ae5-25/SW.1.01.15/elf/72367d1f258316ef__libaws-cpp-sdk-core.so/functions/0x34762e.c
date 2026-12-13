// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsNull 的调用。
// 名称：IsNull
// 地址：0x34762e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsNull() const */

bool __thiscall Aws::Utils::DocumentView::IsNull(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsNull(*(undefined4 *)this);
  return iVar1 != 0;
}
