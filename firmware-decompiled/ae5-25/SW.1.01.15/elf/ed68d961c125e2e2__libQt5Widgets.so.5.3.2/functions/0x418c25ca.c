// 功能：实现 stepEnabled：处理相关业务逻辑；调用 QAbstractSpinBox::stepEnabled、FUN_418c2318，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stepEnabled
// 地址：0x418c25ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::stepEnabled() const */

uint __thiscall QAbstractSpinBox::stepEnabled(QAbstractSpinBox *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (((int)((uint)*(byte *)(iVar2 + 0x194) << 0x1e) < 0) || (*(int *)(iVar2 + 0x150) == 0)) {
    uVar1 = 0;
  }
  else if ((int)((uint)*(byte *)(iVar2 + 0x194) << 0x1d) < 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = FUN_418c2318(iVar2 + 0x110,iVar2 + 0x130);
    uVar1 = uVar1 >> 0x1f;
    iVar2 = FUN_418c2318(iVar2 + 0x110,iVar2 + 0x120);
    if (0 < iVar2) {
      uVar1 = uVar1 | 2;
    }
  }
  return uVar1;
}
