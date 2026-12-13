// 功能：将调用转交给 take。
// 名称：take
// 地址：0x20f6c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::take() */

void __thiscall resourcemanager::CResourceHolder::take(CResourceHolder *this)

{
  take(this + -0x10);
  return;
}
