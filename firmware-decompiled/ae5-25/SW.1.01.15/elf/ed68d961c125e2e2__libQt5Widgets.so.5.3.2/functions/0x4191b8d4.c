// 功能：构造 QProgressDialog 对象。
// 名称：QProgressDialog
// 地址：0x4191b8d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::QProgressDialog(QWidget*, QFlags<Qt::WindowType>) */

QProgressDialog * __thiscall
QProgressDialog::QProgressDialog
          (QProgressDialog *this,undefined4 param_1,undefined4 param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  QProgressDialog *pQVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 *local_1c;

  pQVar3 = this;
  uVar4 = param_1;
  local_20 = param_3;
  local_1c = param_4;
  pvVar1 = operator_new(400);
  FUN_4191bca4();
  QDialog::QDialog((QDialog *)this,pvVar1,param_1,param_3,pQVar3,uVar4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2cb44;
  *(undefined ***)(this + 8) = &PTR__QProgressDialog_41a2cc28;
  *(undefined1 *)(iVar2 + 0x183) = 1;
  local_20 = QString::fromLatin1_helper("",0);
  local_1c = &QArrayData::shared_null;
  FUN_4191b794(iVar2,&local_20,&local_1c,0,100);
  FUN_4186e0ca(&local_1c);
  FUN_4186e0ca(&local_20);
  return this;
}
