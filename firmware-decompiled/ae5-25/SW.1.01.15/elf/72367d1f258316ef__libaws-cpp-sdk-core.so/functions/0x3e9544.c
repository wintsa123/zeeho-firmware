// 功能：功能未能确认；可见对 JsonView::JsonView 的调用。
// 名称：View
// 地址：0x3e9544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::View() const */

undefined4 __thiscall Aws::Crt::JsonObject::View(JsonObject *this)

{
  undefined4 local_c;

  JsonView::JsonView((JsonView *)&local_c,this);
  return local_c;
}
