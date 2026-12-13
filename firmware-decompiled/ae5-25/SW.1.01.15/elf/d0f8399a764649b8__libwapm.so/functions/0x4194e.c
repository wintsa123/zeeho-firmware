// 功能：将调用转交给 Erase。
// 名称：PopBack
// 地址：0x4194e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PopBack() */

void __thiscall webrtc::ListWrapper::PopBack(ListWrapper *this)

{
  Erase(this,*(ListItem **)(this + 0xc));
  return;
}
