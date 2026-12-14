// 功能：实现 changeEvent：处理相关业务逻辑；调用 QDockWidget::changeEvent、QWidget::layout、FUN_418d6be0、QWidget::update、QWidget::windowTitle，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418d676c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::changeEvent(QEvent*) */

void __thiscall QDockWidget::changeEvent(QDockWidget *this,QEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(this + 4);
  QWidget::layout((QWidget *)this);
  iVar1 = FUN_418d6be0();
  if ((*(short *)(param_1 + 8) == 0x21) || (*(short *)(param_1 + 8) == 0x66)) {
    local_28 = *(undefined4 *)(iVar1 + 0x18);
    uStack_24 = *(undefined4 *)(iVar1 + 0x1c);
    uStack_20 = *(undefined4 *)(iVar1 + 0x20);
    uStack_1c = *(undefined4 *)(iVar1 + 0x24);
    QWidget::update((QWidget *)this,(QRect *)&local_28);
    QWidget::windowTitle();
    FUN_418831e0((QRect *)&local_28,auStack_2c,this);
    uVar2 = *(undefined4 *)(iVar3 + 0x124);
    *(undefined4 *)(iVar3 + 0x124) = local_28;
    local_28 = uVar2;
    FUN_4186e0ca((QRect *)&local_28);
    FUN_4186e0ca(auStack_2c);
    QAction::setText(*(QAction **)(iVar3 + 0x110),(QString *)(iVar3 + 0x124));
    FUN_418d6c74(*(undefined4 *)(*(int *)(this + 4) + 8));
    iVar1 = FUN_418e3884();
    if ((iVar1 != 0) && (iVar1 = FUN_418d7216(iVar1 + 0xbc,this), iVar1 != 0)) {
      FUN_418d8808();
    }
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
