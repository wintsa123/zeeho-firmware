// 功能：QIODevice：设置 OpenMode。
// 名称：setOpenMode
// 地址：0x41558868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::setOpenMode(QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QIODevice::setOpenMode(QIODevice *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = param_2;
  *(undefined1 *)(iVar2 + 0x79) = 1;
  iVar1 = isReadable(this);
  if (iVar1 == 0) {
    FUN_41559ae8(iVar2 + 0x48);
    return;
  }
  return;
}
