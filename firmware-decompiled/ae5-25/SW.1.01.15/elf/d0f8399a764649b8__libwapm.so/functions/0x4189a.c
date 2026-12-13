// 功能：功能未能确认。
// 名称：Next
// 地址：0x4189a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Next(webrtc::ListItem*) const */

undefined4 __thiscall webrtc::ListWrapper::Next(ListWrapper *this,ListItem *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (ListItem *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
