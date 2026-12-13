// 功能：SetupViewImpl：设置 MediaUse。
// 名称：setMediaUse
// 地址：0x69d08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::setMediaUse(bool) */

void __thiscall SetupViewImpl::setMediaUse(SetupViewImpl *this,bool param_1)

{
  if (*(int *)(this + 0x1c) == 0) {
    return;
  }
  *(bool *)(*(int *)(this + 0x1c) + 0x44) = param_1;
  return;
}
