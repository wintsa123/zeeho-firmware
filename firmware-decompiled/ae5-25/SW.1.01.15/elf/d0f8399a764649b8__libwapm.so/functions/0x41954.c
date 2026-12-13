// 功能：功能未能确认；可见对 Empty 的调用。
// 名称：PushBackImpl
// 地址：0x41954
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PushBackImpl(webrtc::ListItem*) */

void __thiscall webrtc::ListWrapper::PushBackImpl(ListWrapper *this,ListItem *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = Empty(this);
  iVar2 = *(int *)(this + 0x10);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    *(int *)(param_1 + 8) = iVar1;
    *(ListItem **)(iVar1 + 4) = param_1;
  }
  else {
    *(ListItem **)(this + 8) = param_1;
  }
  *(ListItem **)(this + 0xc) = param_1;
  *(int *)(this + 0x10) = iVar2 + 1;
  return;
}
