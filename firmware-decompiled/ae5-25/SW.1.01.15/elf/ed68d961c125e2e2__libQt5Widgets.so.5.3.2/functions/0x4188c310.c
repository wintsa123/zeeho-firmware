// 功能：QGestureEvent：判断是否为 Accepted。
// 名称：isAccepted
// 地址：0x4188c310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::isAccepted(Qt::GestureType) const */

undefined1
QGestureEvent::isAccepted(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar2 = FUN_4188cc32(*(undefined4 *)(param_1 + 0x14),&local_c,param_3,param_4,param_1);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x10);
  }
  return uVar1;
}
