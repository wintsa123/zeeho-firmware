// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::isFile 的调用。
// 名称：FUN_4191fc94
// 地址：0x4191fc94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191fc94(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QFileInfo::isDir();
  if (iVar1 == 0) {
    iVar1 = QFileInfo::isFile();
    if (iVar1 == 0) {
      iVar1 = QFileInfo::exists();
      if (iVar1 == 0) {
        QFileInfo::isSymLink();
      }
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
