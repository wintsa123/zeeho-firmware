// 功能：功能未能确认；可见对 QPixmap::isNull 的调用。
// 名称：FUN_418b4f84
// 地址：0x418b4f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418b4f84(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 4) != 0) {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
