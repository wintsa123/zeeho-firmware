// 功能：功能未能确认；可见对 QWidget::repaint、QCoreApplication::flush 的调用。
// 名称：FUN_418bfa76
// 地址：0x418bfa76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bfa76(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  QWidget *pQVar3;
  uint uVar4;
  QWidget *this;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  bVar1 = *(byte *)(param_1 + 0x110);
  *(byte *)(param_1 + 0x110) = bVar1 & 0xcf | 0x20;
  this = *(QWidget **)(param_1 + 4);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (((int)((uint)bVar1 << 0x1e) < 0) && (pQVar3 = (QWidget *)FUN_418bf9fe(), this == pQVar3)) {
    if (*(int *)(param_1 + 0x114) == 0) {
      uVar4 = (*(byte *)(param_1 + 0x110) & 0xf) >> 3;
    }
    else {
      uVar4 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x114) + 4) + 0x4c);
    }
    uVar4 = 1 - uVar4 & 1;
  }
  else {
    uVar4 = 1;
  }
  FUN_418c017c(&iStack_20,this);
  if (uVar4 != 0) {
    (**(code **)(*(int *)this + 0xd0))(this);
    iVar2 = FUN_4186e0fe(&iStack_20);
    if (iVar2 == 0) goto LAB_418bfab0;
  }
  *(byte *)(param_1 + 0x110) = *(byte *)(param_1 + 0x110) & 0xdf;
  FUN_418bee28(param_1);
  QWidget::repaint(this);
  QCoreApplication::flush();
  iVar2 = FUN_4186e0fe(&iStack_20);
  if (iVar2 != 0) {
    FUN_418bf474(param_1);
    iVar2 = FUN_4186e0fe(&iStack_20);
    if (iVar2 != 0) {
      FUN_418bf308(param_1);
    }
  }
LAB_418bfab0:
  FUN_4186e0e4(&iStack_20);
  return;
}
