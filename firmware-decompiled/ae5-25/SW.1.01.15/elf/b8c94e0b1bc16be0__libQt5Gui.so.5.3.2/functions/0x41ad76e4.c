// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::type 的调用。
// 名称：FUN_41ad76e4
// 地址：0x41ad76e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad76e4(undefined4 *param_1,Data *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  QWindow *this;
  int iVar5;
  Data *local_14;

  iVar5 = 0;
  *param_1 = &QListData::shared_null;
  local_14 = param_2;
  QGuiApplication::topLevelWindows((QGuiApplication *)&local_14);
  while( true ) {
    if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar5) break;
    this = *(QWindow **)(local_14 + (*(int *)(local_14 + 8) + iVar5) * 4 + 0x10);
    iVar1 = QWindow::type(this);
    if ((((iVar1 != 9) && (iVar1 = QWindow::type(this), iVar1 != 0x11)) &&
        (piVar2 = (int *)(**(code **)(*(int *)this + 0x3c))(this), piVar2 != (int *)0x0)) &&
       (iVar1 = (**(code **)(*piVar2 + 0xc))(), iVar1 != 0)) {
      uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2);
      if (*(uint *)*param_1 < 2) {
        puVar4 = (undefined4 *)QListData::append();
        *puVar4 = uVar3;
      }
      else {
        puVar4 = (undefined4 *)FUN_41ad78b2(param_1,0x7fffffff,1);
        *puVar4 = uVar3;
      }
    }
    iVar5 = iVar5 + 1;
  }
  iVar5 = FUN_41ad6ab4();
  if (iVar5 == 0) {
    QListData::dispose(local_14);
  }
  return param_1;
}
