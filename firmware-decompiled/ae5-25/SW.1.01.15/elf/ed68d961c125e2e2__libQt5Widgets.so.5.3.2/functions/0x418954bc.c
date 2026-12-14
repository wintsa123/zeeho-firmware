// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187399e、QWidget::childAt、FUN_4186e10c、FUN_4186e0fe、FUN_41873984，操作全局量 DAT_41a3a5c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418954bc
// 地址：0x418954bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418954bc(int param_1,int param_2)

{
  int iVar1;
  QObject *pQVar2;
  QWidget *this;
  float fVar3;
  float fVar4;
  float local_a0;
  float local_9c;
  undefined1 auStack_98 [8];
  QPoint aQStack_90 [8];
  float local_88;
  float local_84;
  undefined4 local_78;

  if (*(short *)(param_2 + 8) == 0x5c) {
    this = *(QWidget **)(param_1 + 0x14);
    FUN_4187399e((QPoint *)&local_88,param_2 + 0x14);
    iVar1 = QWidget::childAt(this,(QPoint *)&local_88);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    FUN_4186e10c(&DAT_41a3a5c0,iVar1);
  }
  iVar1 = FUN_4186e0fe(&DAT_41a3a5c0);
  if (iVar1 != 0) {
    iVar1 = param_2 + 0x1c;
    FUN_4187399e(aQStack_90,iVar1);
    FUN_41873984((QEvent *)&local_88,aQStack_90);
    fVar4 = *(float *)(param_2 + 0x1c) - local_88;
    fVar3 = *(float *)(param_2 + 0x20) - local_84;
    FUN_4186e0fe(&DAT_41a3a5c0);
    FUN_4187399e(auStack_98,iVar1);
    QWidget::mapFromGlobal(aQStack_90);
    FUN_41873984((QEvent *)&local_88,aQStack_90);
    local_9c = fVar3 + local_84;
    local_a0 = local_88 + fVar4;
    QTabletEvent::QTabletEvent
              (*(QTabletEvent **)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
               *(undefined4 *)(param_2 + 0x40),(QEvent *)&local_88,*(undefined2 *)(param_2 + 8),
               &local_a0,iVar1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c));
    local_78 = *(undefined4 *)(param_2 + 0x10);
    pQVar2 = (QObject *)FUN_4186e0fe(&DAT_41a3a5c0);
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)&local_88);
    QTabletEvent::~QTabletEvent((QTabletEvent *)&local_88);
  }
  if (*(short *)(param_2 + 8) == 0x5d) {
    FUN_4186e10c(&DAT_41a3a5c0,0);
  }
  return;
}
