// 功能：QComboBox：设置 LineEdit。
// 名称：setLineEdit
// 地址：0x418cab90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setLineEdit(QLineEdit*) */

void __thiscall QComboBox::setLineEdit(QComboBox *this,QLineEdit *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)(this + 4);
  if (param_1 == (QLineEdit *)0x0) {
    local_2c = 1;
    uStack_28 = 0x6c8;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    local_20 = "void QComboBox::setLineEdit(QLineEdit*)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QComboBox::setLineEdit: cannot set a 0 line edit");
  }
  else if (*(QLineEdit **)(iVar2 + 0x104) != param_1) {
    currentText();
    QLineEdit::setText(param_1,(QString *)&local_2c);
    FUN_4186e0ca((QString *)&local_2c);
    if (*(int **)(iVar2 + 0x104) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x104) + 0x10))();
    }
    iVar1 = *(int *)(param_1 + 4);
    *(QLineEdit **)(iVar2 + 0x104) = param_1;
    if (this != *(QComboBox **)(iVar1 + 8)) {
      QWidget::setParent((QWidget *)param_1,(QWidget *)this);
    }
    QObject::connect((QString *)&local_2c,*(undefined4 *)(iVar2 + 0x104),"2returnPressed()",this,
                     "1_q_returnPressed()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QString *)&local_2c,*(undefined4 *)(iVar2 + 0x104),"2editingFinished()",this,
                     "1_q_editingFinished()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QString *)&local_2c,*(undefined4 *)(iVar2 + 0x104),"2textChanged(QString)",
                     this,"2editTextChanged(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((QString *)&local_2c,*(undefined4 *)(iVar2 + 0x104),"2textChanged(QString)",
                     this,"2currentTextChanged(QString)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QLineEdit::setFrame(*(QLineEdit **)(iVar2 + 0x104),false);
    QWidget::setContextMenuPolicy(*(QWidget **)(iVar2 + 0x104),0);
    QWidget::setFocusProxy(*(QWidget **)(iVar2 + 0x104),(QWidget *)this);
    QWidget::setAttribute(*(undefined4 *)(iVar2 + 0x104),0x58,0);
    QWidget::setAttribute(this,0xe,1);
    FUN_418ca5f4(iVar2);
    FUN_418caa5e(iVar2);
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 != 0) {
      QWidget::show(*(QWidget **)(iVar2 + 0x104));
    }
    QWidget::update((QWidget *)this);
  }
  return;
}
