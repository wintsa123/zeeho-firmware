// 功能：QLineEdit：设置 ClearButtonEnabled。
// 名称：setClearButtonEnabled
// 地址：0x418e26b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setClearButtonEnabled(bool) */

void __thiscall QLineEdit::setClearButtonEnabled(QLineEdit *this,bool param_1)

{
  byte bVar1;
  uint uVar2;
  QAction *this_00;
  int *piVar3;
  undefined4 uVar4;
  QIcon aQStack_28 [4];
  undefined4 *local_24 [2];

  uVar4 = *(undefined4 *)(this + 4);
  uVar2 = isClearButtonEnabled(this);
  if (uVar2 != param_1) {
    if (param_1 == 0) {
      local_24[0] = (undefined4 *)QString::fromLatin1_helper("_q_qlineeditclearaction",0x17);
      piVar3 = (int *)qt_qFindChild_helper(this,(QString *)local_24,&QAction::staticMetaObject,1);
      FUN_4186e0ca((QString *)local_24);
      FUN_418e13b8(uVar4,piVar3);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(piVar3);
      }
    }
    else {
      FUN_418e1598(aQStack_28,uVar4);
      local_24[0] = &QArrayData::shared_null;
      this_00 = operator_new(8);
      QAction::QAction(this_00,aQStack_28,(QString *)local_24,(QObject *)this);
      FUN_4186e0ca((QString *)local_24);
      QIcon::~QIcon(aQStack_28);
      bVar1 = isReadOnly(this);
      QAction::setEnabled(this_00,(bool)(bVar1 ^ 1));
      local_24[0] = (undefined4 *)QString::fromLatin1_helper("_q_qlineeditclearaction",0x17);
      QObject::setObjectName((QString *)this_00);
      FUN_4186e0ca((QString *)local_24);
      FUN_418e123e(uVar4,this_00,0,1,5);
    }
  }
  return;
}
