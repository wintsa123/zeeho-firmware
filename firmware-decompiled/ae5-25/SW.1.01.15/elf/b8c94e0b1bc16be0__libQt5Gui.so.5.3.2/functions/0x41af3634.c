// 功能：QImage：设置 Offset。
// 名称：setOffset
// 地址：0x41af3634
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setOffset(QPoint const&) */

void __thiscall QImage::setOffset(QImage *this,QPoint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    iVar2 = *(int *)(this + 0xc);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)param_1;
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
    }
  }
  return;
}
