// 功能：构造 DocumentView 对象。
// 名称：DocumentView
// 地址：0x346c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::DocumentView(Aws::Utils::Document const&) */

DocumentView * __thiscall
Aws::Utils::DocumentView::DocumentView(DocumentView *this,Document *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
