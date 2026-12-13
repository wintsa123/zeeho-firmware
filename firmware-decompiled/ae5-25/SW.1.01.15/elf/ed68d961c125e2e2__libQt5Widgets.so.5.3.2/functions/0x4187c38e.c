// 功能：QGridLayout：添加 Widget。
// 名称：addWidget
// 地址：0x4187c38e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::addWidget(QWidget*, int, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGridLayout::addWidget
          (QGridLayout *this,QWidget *param_1,int param_2,int param_3,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((param_1 != (QWidget *)0x0) || (iVar3 = FUN_4187a9c2(), iVar3 != 0)) {
    if ((param_2 < 0) || (param_3 < 0)) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = -0x4c;
      local_3c[5] = '\x05';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgridlayout.cpp";
      local_30 = "void QGridLayout::addWidget(QWidget*, int, int, Qt::Alignment)";
      local_2c = "default";
      (*(code *)**(undefined4 **)param_1)(param_1);
      uVar1 = QMetaObject::className();
      QObject::objectName();
      FUN_4187a584(&local_48,auStack_4c);
      FUN_4187c750(&local_48);
      iVar3 = *(int *)(local_48 + 0xc);
      (*(code *)**(undefined4 **)this)(this);
      uVar2 = QMetaObject::className();
      QObject::objectName();
      FUN_4187a584(&local_40,auStack_44);
      FUN_4187c750(&local_40);
      QMessageLogger::warning
                (local_3c,"QGridLayout: Cannot add %s/%s to %s/%s at row %d column %d",uVar1,
                 local_48 + iVar3,uVar2,local_40 + *(int *)(local_40 + 0xc),param_2,param_3);
      FUN_41873c34(&local_40);
      FUN_4186e0ca(auStack_44);
      FUN_41873c34(&local_48);
      FUN_4186e0ca(auStack_4c);
    }
    else {
      QLayout::addChildWidget((QLayout *)this,param_1);
      uVar1 = QLayoutPrivate::createWidgetItem((QLayout *)this,param_1);
      addItem(this,uVar1,param_2,param_3,1,1,param_5);
    }
  }
  return;
}
