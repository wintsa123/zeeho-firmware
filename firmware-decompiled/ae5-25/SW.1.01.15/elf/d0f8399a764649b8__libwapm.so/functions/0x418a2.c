// 功能：功能未能确认。
// 名称：Previous
// 地址：0x418a2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Previous(webrtc::ListItem*) const */

undefined4 __thiscall webrtc::ListWrapper::Previous(ListWrapper *this,ListItem *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (ListItem *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
