// 功能：DocumentView::IsObject() const：调用 cJSON_IsObject 判断当前节点是否为对象。
// 名称：IsObject
// 地址：0x347608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsObject() const */

bool __thiscall Aws::Utils::DocumentView::IsObject(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  return iVar1 != 0;
}
