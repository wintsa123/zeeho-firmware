// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QLabel::QLabel、QWidget::style、QLabel::setAlignment、QProgressBar::QProgressBar，使用字符串 "2canceled()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191b794
// 地址：0x4191b794
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191b794(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  QLabel *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QProgressBar *this;
  QTimer *this_00;
  QWidget *this_01;
  int iVar4;
  int iStack_24;

  this_01 = *(QWidget **)(param_1 + 4);
  iVar4 = param_1;
  uVar3 = param_2;
  iStack_24 = param_4;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,param_2,this_01,0,iVar4,uVar3,param_3);
  *(QLabel **)(param_1 + 0x154) = pQVar1;
  piVar2 = (int *)QWidget::style(this_01);
  uVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,10,0,this_01,0);
  QLabel::setAlignment(*(QLabel **)(param_1 + 0x154),uVar3);
  this = operator_new(0x18);
  QProgressBar::QProgressBar(this,this_01);
  *(QProgressBar **)(param_1 + 0x15c) = this;
  QProgressBar::setRange(this,param_4,param_5);
  *(undefined2 *)(param_1 + 0x180) = 0x101;
  *(undefined1 *)(param_1 + 0x182) = 0;
  QObject::connect((Connection *)&iStack_24,this_01,"2canceled()",this_01,"1cancel()",0);
  QMetaObject::Connection::~Connection((Connection *)&iStack_24);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this_01);
  *(QTimer **)(param_1 + 0x160) = this_00;
  QObject::connect((Connection *)&iStack_24,this_00,"2timeout()",this_01,"1forceShow()",0);
  QMetaObject::Connection::~Connection((Connection *)&iStack_24);
  if (*(char *)(param_1 + 0x183) == '\0') {
    QProgressDialog::setCancelButtonText((QString *)this_01);
  }
  else {
    FUN_4191b74a(param_1);
  }
  return;
}
