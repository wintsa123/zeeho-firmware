// 功能：功能未能确认；可见对 QThreadStorageData::get、QThreadStorageData::set 的调用。
// 名称：cleanup
// 地址：0x41b53492
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::cleanup() */

void QFont::cleanup(void)

{
  void *pvVar1;
  int iVar2;

  if (((DAT_41bfab98 < -1) || (pvVar1 = (void *)FUN_41b0940c(), pvVar1 == (void *)0x0)) ||
     (iVar2 = QThreadStorageData::get(), iVar2 == 0)) {
    return;
  }
  QThreadStorageData::set(pvVar1);
  return;
}
