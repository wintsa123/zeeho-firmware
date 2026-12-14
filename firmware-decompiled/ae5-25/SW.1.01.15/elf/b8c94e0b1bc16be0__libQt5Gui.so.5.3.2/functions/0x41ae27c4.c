// 功能：实现 reportScreenOrientationChange：处理相关业务逻辑；调用 QGuiApplicationPrivate::reportScreenOrientationChange、QCoreApplication::startingUp、FUN_41ae3b82、updateFilteredScreenOrientation，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reportScreenOrientationChange
// 地址：0x41ae27c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportScreenOrientationChange(QWindowSystemInterfacePrivate::ScreenOrientationEvent*)
    */

void QGuiApplicationPrivate::reportScreenOrientationChange(ScreenOrientationEvent *param_1)

{
  int iVar1;
  QScreen *pQVar2;

  iVar1 = QCoreApplication::startingUp();
  if ((iVar1 == 0) && (pQVar2 = (QScreen *)FUN_41ae3b82(param_1 + 0xc), pQVar2 != (QScreen *)0x0)) {
    *(undefined4 *)(*(int *)(pQVar2 + 4) + 0x48) = *(undefined4 *)(param_1 + 0x14);
    updateFilteredScreenOrientation(pQVar2);
    return;
  }
  return;
}
