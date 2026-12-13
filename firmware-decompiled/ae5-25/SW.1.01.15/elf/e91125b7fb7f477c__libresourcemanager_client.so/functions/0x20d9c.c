// 功能：将调用转交给 untaked。
// 名称：untaked
// 地址：0x20d9c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::untaked() */

void __thiscall resourcemanager::CResourceHolder::untaked(CResourceHolder *this)

{
  untaked(this + -0x14);
  return;
}
