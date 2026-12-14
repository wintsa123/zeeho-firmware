// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、FUN_418dc2e8、QLayout::parentWidget、FUN_418d754a、QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e65c0
// 地址：0x418e65c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e65c0(QLayout *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  QWidget *this;
  int iStack_2c;
  undefined4 uStack_28;

  iStack_2c = param_2;
  uStack_28 = param_3;
  if (*(int *)(param_2 + 0xc) == *(int *)(param_1 + 0x3dc)) {
    QBasicTimer::stop();
    iVar1 = FUN_418dc2e8(param_1 + 0x3c8);
    if (iVar1 != 0) {
      return;
    }
    if ((*(int *)(param_1 + 0x3cc) == *(int *)(param_1 + 0x3d4)) &&
       (*(int *)(param_1 + 0x3d0) == *(int *)(param_1 + 0x3d8))) {
      return;
    }
    this = (QWidget *)QLayout::parentWidget(param_1);
    FUN_418d754a((QRegion *)&iStack_2c,param_1 + 0xbc);
    QWidget::update(this,(QRegion *)&iStack_2c);
    QRegion::~QRegion((QRegion *)&iStack_2c);
    FUN_418e75c4(param_1 + 0x10,param_1 + 0x1d0);
    FUN_418db59e(param_1 + 0xbc,param_1 + 0x3c8,param_1 + 0x3cc,param_1 + 0x3d4);
    *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_1 + 0x3cc);
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x3d0);
  }
  QObject::timerEvent((QTimerEvent *)param_1);
  return;
}
