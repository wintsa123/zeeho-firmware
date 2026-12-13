// 功能：功能未能确认。
// 名称：scanLine
// 地址：0x41af0ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::scanLine(int) const */

int __thiscall QImage::scanLine(QImage *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24) * param_1 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}
