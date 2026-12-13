// 功能：QImage：设置 ColorTable。
// 名称：setColorTable
// 地址：0x41af2c34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setColorTable(QVector<unsigned int>) */

void __thiscall QImage::setColorTable(QImage *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      FUN_41af5406(*(int *)(this + 0xc) + 0x18,param_2);
      iVar3 = *(int *)(this + 0xc);
      iVar1 = *(int *)(iVar3 + 0x18);
      *(byte *)(iVar3 + 0x40) = *(byte *)(iVar3 + 0x40) & 0xfb;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
        if (*(uint *)(iVar1 + iVar2 * 4 + *(int *)(iVar1 + 0xc)) >> 0x18 != 0xff) {
          *(byte *)(iVar3 + 0x40) = *(byte *)(iVar3 + 0x40) | 4;
          return;
        }
      }
    }
  }
  return;
}
