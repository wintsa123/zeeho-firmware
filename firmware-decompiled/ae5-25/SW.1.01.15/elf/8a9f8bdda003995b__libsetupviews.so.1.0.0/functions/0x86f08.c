// 功能：AbstractWheelWidget::event：处理滚轮滚动事件；ScrollPrepare 时为 QScroller 设置 Y 轴吸附位置、视口与内容范围及起始位置，Scroll 时把 contentPos 换算成当前索引、处理回绕并在索引变化时通知 indexChange，其他事件交给 QWidget::event。
// 名称：event
// 地址：0x86f08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::event(QEvent*) */

undefined4 __thiscall AbstractWheelWidget::event(AbstractWheelWidget *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint in_fpscr;
  float fVar5;
  float extraout_s1;
  longlong lVar6;

  if (*(short *)(param_1 + 8) == 0xcc) {
    QScroller::scroller((QObject *)this);
    uVar1 = (**(code **)(*(int *)this + 0xcc))(this);
    fVar5 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    QScroller::setSnapPositionsY(50000.0,fVar5);
    iVar2 = *(int *)(this + 0x14);
    VectorSignedToFloat((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1,
                        (byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1,
                        (byte)(in_fpscr >> 0x16) & 3);
    QScrollPrepareEvent::setViewportSize((QSizeF *)param_1);
    QScrollPrepareEvent::setContentPosRange((QRectF *)param_1);
    iVar3 = *(int *)(this + 0x18);
    iVar2 = (**(code **)(*(int *)this + 0xcc))(this);
    VectorSignedToFloat(iVar2 * iVar3,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(this + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    QScrollPrepareEvent::setContentPos((QPointF *)param_1);
  }
  else {
    if (*(short *)(param_1 + 8) != 0xcd) {
      uVar1 = QWidget::event((QEvent *)this);
      return uVar1;
    }
    QScrollEvent::contentPos();
    iVar2 = (**(code **)(*(int *)this + 0xcc))(this);
    iVar3 = (**(code **)(*(int *)this + 0xd0))(this);
    if (0 < iVar3) {
      lVar6 = __aeabi_idivmod((int)(longlong)(extraout_s1 - 50000.0),iVar2);
      iVar4 = (int)((ulonglong)lVar6 >> 0x20);
      __aeabi_idivmod((int)lVar6,iVar3);
      if (lVar6 < 0) {
        *(int *)(this + 0x1c) = iVar4 + iVar2;
      }
      else {
        *(int *)(this + 0x1c) = iVar4;
      }
      *(int *)(this + 0x18) = extraout_r1;
      if (lVar6 < 0) {
        *(int *)(this + 0x18) = extraout_r1 + -1;
      }
      if (*(int *)(this + 0x18) < 0) {
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + iVar3;
      }
    }
    if ((*(int *)(this + 0x1c) == 0) &&
       (iVar2 = *(int *)(this + 0x18), *(int *)(this + 0x20) != iVar2)) {
      *(int *)(this + 0x20) = iVar2;
      indexChange(this,iVar2);
    }
    QWidget::update();
  }
  param_1[10] = (QEvent)((byte)param_1[10] | 4);
  return 1;
}
