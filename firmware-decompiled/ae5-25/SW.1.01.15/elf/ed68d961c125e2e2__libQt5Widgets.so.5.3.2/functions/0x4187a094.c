// 功能：功能未能确认；可见对 QLabel::QLabel 的调用。
// 名称：insertRow
// 地址：0x4187a094
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::insertRow(int, QString const&, QWidget*) */

void __thiscall
QFormLayout::insertRow(QFormLayout *this,int param_1,QString *param_2,QWidget *param_3)

{
  undefined4 uVar1;
  QLabel *pQVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar3;
  undefined4 unaff_r8;
  undefined4 unaff_lr;

  pQVar2 = (QLabel *)0x0;
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    pQVar2 = operator_new(0x18);
    QLabel::QLabel(pQVar2,param_2,0);
  }
  uVar3 = *(undefined4 *)(this + 4);
  uVar1 = FUN_4187a02c(uVar3,param_1,pQVar2,param_3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                       unaff_lr);
  if (pQVar2 != (QLabel *)0x0) {
    FUN_41879c2c(uVar3,uVar1,0,pQVar2);
  }
  if (param_3 != (QWidget *)0x0) {
    FUN_41879c2c(uVar3,uVar1,1,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x4187a086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
