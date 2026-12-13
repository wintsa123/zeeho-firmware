// 功能：将调用转交给 borrowed。
// 名称：borrowed
// 地址：0x20db4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::borrowed() */

void __thiscall resourcemanager::CResourceHolder::borrowed(CResourceHolder *this)

{
  borrowed(this + -0x14);
  return;
}
