// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、operator_new、QVBoxLayout::QVBoxLayout、QLayout::setMargin、QFrame::QFrame，使用字符串 "2copyAvailable(bool)"，并访问全局量 PTR_LAB_41918c3c_1_41a2c89c，读写参数对象字段。
// 名称：FUN_4191a9f4
// 地址：0x4191a9f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_4191a9f4(QWidget *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QVBoxLayout *this;
  QFrame *pQVar1;
  QTextEdit *this_00;
  undefined4 uStack_1c;

  uStack_1c = param_4;
  QWidget::QWidget(param_1,param_2,0,param_4,param_1,param_2,param_3);
  param_1[0x18] = (QWidget)0x0;
  *(undefined ***)param_1 = &PTR_LAB_41918c3c_1_41a2c89c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a9bc_1_41a2c96c;
  this = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this);
  QLayout::setMargin((QLayout *)this,0);
  pQVar1 = operator_new(0x18);
  QFrame::QFrame(pQVar1,param_1,0);
  QFrame::setFrameShape(pQVar1,4);
  QFrame::setFrameShadow(pQVar1,0x30);
  QBoxLayout::addWidget((QBoxLayout *)this,pQVar1,0,0);
  this_00 = operator_new(0x18);
  QTextEdit::QTextEdit(this_00,(QWidget *)0x0);
  *(QTextEdit **)(param_1 + 0x1c) = this_00;
  *(undefined ***)this_00 = &PTR_metaObject_41a2c664;
  *(undefined ***)(this_00 + 8) = &PTR_LAB_4191a934_1_41a2c758;
  QWidget::setFixedHeight((QWidget *)this_00,100);
  QWidget::setFocusPolicy(*(QWidget **)(param_1 + 0x1c),0);
  QTextEdit::setReadOnly(*(QTextEdit **)(param_1 + 0x1c),true);
  QBoxLayout::addWidget((QBoxLayout *)this,*(undefined4 *)(param_1 + 0x1c),0,0);
  QWidget::setLayout(param_1,(QLayout *)this);
  QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x1c),"2copyAvailable(bool)",
                   param_1,"1textCopyAvailable(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  return param_1;
}
