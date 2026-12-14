// 功能：实现 insertWidget：设置、写入或发送数据；调用 QBoxLayout::insertWidget、checkWidget、QMetaObject::className、QObject::objectName、QString::toLocal8Bit_helper，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_419997aa，根据条件分支处理。
// 名称：insertWidget
// 地址：0x4187779e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::insertWidget(int, QWidget*, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QBoxLayout::insertWidget
          (QBoxLayout *this,int param_1,QWidget *param_2,undefined4 param_3,undefined4 param_5)

{
  QLayoutItem *pQVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  QArrayData *local_3c;
  QArrayData *local_38;
  undefined4 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 == (QWidget *)0x0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0x3d;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qboxlayout.cpp"
    ;
    local_28 = "bool checkWidget(QLayout*, QWidget*)";
    local_24 = "default";
    (*(code *)**(undefined4 **)this)();
    uVar2 = QMetaObject::className();
    QObject::objectName();
    QString::toLocal8Bit_helper((QChar *)&local_38,(int)(local_3c + *(int *)(local_3c + 0xc)));
    if ((1 < *(uint *)local_38) || (*(uint *)(local_38 + 0xc) != 0x10)) {
      if (*(uint *)local_38 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if ((char)local_38[0xb] < '\0') {
        uVar3 = uVar3 | 1;
      }
      QByteArray::reallocData(&local_38,*(uint *)(local_38 + 4) + 1,uVar3);
    }
    QMessageLogger::warning
              ((char *)&local_34,&DAT_419997aa,uVar2,local_38 + *(uint *)(local_38 + 0xc));
    iVar4 = FUN_4186e0b6(local_38);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_38,1,4);
    }
    iVar4 = FUN_4186e0b6(local_3c);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_3c,2,4);
    }
  }
  else {
    iVar4 = *(int *)(this + 4);
    QLayout::addChildWidget((QLayout *)this,param_2);
    if (param_1 < 0) {
      param_1 = FUN_41878350(iVar4 + 0x70);
    }
    pQVar1 = (QLayoutItem *)QLayoutPrivate::createWidgetItem((QLayout *)this,param_2);
    QLayoutItem::setAlignment(pQVar1,param_5);
    local_34 = operator_new(0xc);
    *local_34 = pQVar1;
    local_34[1] = param_3;
    *(undefined1 *)(local_34 + 2) = 0;
    FUN_41878538(iVar4 + 0x70,param_1,&local_34);
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return;
}
