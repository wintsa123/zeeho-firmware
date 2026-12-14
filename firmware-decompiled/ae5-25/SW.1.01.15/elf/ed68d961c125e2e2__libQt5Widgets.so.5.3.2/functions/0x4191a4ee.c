// 功能：实现 aboutQt：处理相关业务逻辑；调用 QMessageBox::aboutQt、QMetaObject::tr、QString::fromLatin1_helper、QString::arg、FUN_4186e0ca，使用字符串 "5.3.2"，根据条件分支处理，返回处理结果。
// 名称：aboutQt
// 地址：0x4191a4ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::aboutQt(QWidget*, QString const&) */

void QMessageBox::aboutQt(QWidget *param_1,QString *param_2)

{
  undefined4 *puVar1;
  QMessageBox *this;
  int iVar2;
  undefined2 uVar3;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40 [7];

  local_4c = &QArrayData::shared_null;
  uVar3 = 0xffff;
  QMetaObject::tr((char *)&local_48,(char *)&staticMetaObject,0x419aef01);
  local_44 = QString::fromLatin1_helper("5.3.2",5);
  QString::arg((QPixmap *)local_40,(QString *)&local_48,&local_44,0,CONCAT22(uVar3,0x20));
  puVar1 = local_40[0];
  local_40[0] = local_4c;
  local_4c = puVar1;
  FUN_4186e0ca((QPixmap *)local_40);
  FUN_4186e0ca(&local_44);
  FUN_4186e0ca((QString *)&local_48);
  local_48 = &QArrayData::shared_null;
  QMetaObject::tr((char *)local_40,(char *)&staticMetaObject,0x419aef40);
  puVar1 = local_40[0];
  local_40[0] = local_48;
  local_48 = puVar1;
  FUN_4186e0ca((QPixmap *)local_40);
  this = operator_new(0x18);
  QMessageBox(this,param_1);
  QWidget::setAttribute(this,0x37,1);
  if ((*(undefined4 **)param_2)[1] == 0) {
    QMetaObject::tr((char *)local_40,(char *)&staticMetaObject,0x419af5c7);
  }
  else {
    local_40[0] = *(undefined4 **)param_2;
    FUN_4186dff2();
  }
  setWindowTitle((QString *)this);
  FUN_4186e0ca((QPixmap *)local_40);
  setText(this,(QString *)&local_4c);
  setInformativeText(this,(QString *)&local_48);
  local_44 = QString::fromLatin1_helper(":/qt-project.org/qmessagebox/images/qtlogo-64.png",0x31);
  QPixmap::QPixmap((QPixmap *)local_40,&local_44,0);
  FUN_4186e0ca(&local_44);
  iVar2 = QPixmap::isNull();
  if (iVar2 == 0) {
    setIconPixmap(this,(QPixmap *)local_40);
  }
  (**(code **)(*(int *)this + 0xcc))(this);
  QPixmap::~QPixmap((QPixmap *)local_40);
  FUN_4186e0ca((QString *)&local_48);
  FUN_4186e0ca((QString *)&local_4c);
  return;
}
