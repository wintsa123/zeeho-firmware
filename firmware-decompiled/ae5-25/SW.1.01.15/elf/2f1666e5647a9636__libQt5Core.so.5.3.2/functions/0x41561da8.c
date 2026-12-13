// 功能：功能未能确认；可见对 QResource::isValid、QResource::isCompressed 的调用。
// 名称：FUN_41561da8
// 地址：0x41561da8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41561da8(int param_1)

{
  int iVar1;
  QResource *this;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 4);
  this = (QResource *)(iVar2 + 0x18);
  iVar1 = QResource::isValid(this);
  if (iVar1 == 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = QResource::isCompressed(this);
    if (iVar1 == 0) {
      uVar3 = QResource::size(this);
      return uVar3;
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 0x1c) + 4);
    iVar2 = iVar1 >> 0x1f;
  }
  return CONCAT44(iVar2,iVar1);
}
