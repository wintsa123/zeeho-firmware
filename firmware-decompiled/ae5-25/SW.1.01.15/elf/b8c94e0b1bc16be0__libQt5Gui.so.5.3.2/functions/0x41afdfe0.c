// 功能：功能未能确认；可见对 QImageReader::imageCount 的调用。
// 名称：frameCount
// 地址：0x41afdfe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::frameCount() const */

int __thiscall QMovie::frameCount(QMovie *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QImageReader::imageCount(*(QImageReader **)(iVar2 + 0x40));
  if ((iVar1 == 0) && (*(char *)(iVar2 + 0x94) != '\0')) {
    iVar1 = *(int *)(iVar2 + 0x7c) + 1;
  }
  return iVar1;
}
