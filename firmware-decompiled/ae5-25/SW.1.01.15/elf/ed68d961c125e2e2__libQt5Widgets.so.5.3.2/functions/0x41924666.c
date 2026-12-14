// 功能：实现 dropEvent：处理相关业务逻辑；调用 QAbstractItemView::dropEvent、dragDropMode、QDropEvent::source、QDropEvent::setDropAction、stopAutoScroll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dropEvent
// 地址：0x41924666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dropEvent(QDropEvent*) */

void __thiscall QAbstractItemView::dropEvent(QAbstractItemView *this,QDropEvent *param_1)

{
  int iVar1;
  QAbstractItemView *pQVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar4 = *(int **)(this + 4);
  iVar1 = dragDropMode(this);
  if ((iVar1 != 4) ||
     ((pQVar2 = (QAbstractItemView *)QDropEvent::source(), this == pQVar2 &&
      (*(int *)(param_1 + 0x1c) << 0x1e < 0)))) {
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    uStack_28 = 0;
    uStack_24 = 0;
    local_38 = 0xffffffff;
    local_34 = 0xffffffff;
    iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4,param_1,&local_34,&local_38,&local_30);
    if (iVar1 != 0) {
      piVar5 = (int *)piVar4[99];
      uVar7 = *(undefined4 *)(param_1 + 0x28);
      pcVar6 = *(code **)(*piVar5 + 0x6c);
      iVar1 = dragDropMode(this);
      if (iVar1 == 4) {
        uVar3 = 2;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x20);
      }
      iVar1 = (*pcVar6)(piVar5,uVar7,uVar3,local_34,local_38,&local_30);
      if (iVar1 != 0) {
        iVar1 = dragDropMode(this);
        if (iVar1 == 4) {
          QDropEvent::setDropAction(param_1,2);
        }
        param_1[10] = (QDropEvent)((byte)param_1[10] | 4);
      }
    }
    stopAutoScroll(this);
    setState(this,0);
    QWidget::update((QWidget *)piVar4[0x54]);
  }
  return;
}
