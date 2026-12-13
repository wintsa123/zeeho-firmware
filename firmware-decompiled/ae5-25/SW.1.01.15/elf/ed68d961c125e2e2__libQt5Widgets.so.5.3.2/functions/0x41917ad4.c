// 功能：QDialogPrivate：设置 NativeDialogVisible。
// 名称：setNativeDialogVisible
// 地址：0x41917ad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::setNativeDialogVisible(bool) */

QDialogPrivate __thiscall QDialogPrivate::setNativeDialogVisible(QDialogPrivate *this,bool param_1)

{
  QDialogPrivate QVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QWidget *this_00;
  code *pcVar5;
  undefined4 uVar6;

  piVar2 = (int *)platformHelper(this);
  if (piVar2 != (int *)0x0) {
    if (param_1) {
      this_00 = *(QWidget **)(this + 4);
      (**(code **)(*(int *)this + 0x18))(this,piVar2);
      pcVar5 = *(code **)(*piVar2 + 0x38);
      uVar6 = *(undefined4 *)(*(int *)(this_00 + 0x14) + 8);
      uVar3 = QWidget::windowModality(this_00);
      uVar4 = parentWindow(this);
      QVar1 = (QDialogPrivate)(*pcVar5)(piVar2,uVar6,uVar3,uVar4);
      this[0x148] = QVar1;
    }
    else {
      (**(code **)(*piVar2 + 0x3c))();
    }
  }
  return this[0x148];
}
