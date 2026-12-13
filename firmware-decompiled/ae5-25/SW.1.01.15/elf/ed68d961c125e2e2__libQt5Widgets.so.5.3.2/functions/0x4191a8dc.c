// 功能：功能未能确认；可见对 QWidget::qt_metacall 的调用。
// 名称：FUN_4191a8dc
// 地址：0x4191a8dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191a8dc(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)param_4[1];
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
