// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsBool 的调用。
// 名称：IsBool
// 地址：0x346eac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsBool() const */

bool __thiscall Aws::Utils::DocumentView::IsBool(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsBool(*(undefined4 *)this);
  return iVar1 != 0;
}
