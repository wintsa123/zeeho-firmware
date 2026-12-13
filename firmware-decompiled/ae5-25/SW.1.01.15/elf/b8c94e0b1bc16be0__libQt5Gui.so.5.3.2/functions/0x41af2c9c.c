// 功能：功能未能确认；可见对 detach 的调用。
// 名称：scanLine
// 地址：0x41af2c9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::scanLine(int) */

int __thiscall QImage::scanLine(QImage *this,int param_1)

{
  int iVar1;

  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 0x24) * param_1 + *(int *)(iVar1 + 0x1c);
    }
  }
  return 0;
}
