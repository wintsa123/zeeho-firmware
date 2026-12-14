// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QLabel::heightForWidth、FUN_418df63a、QWidget::layout、QLayout::totalHeightForWidth，根据条件分支处理，返回处理结果。
// 名称：heightForWidth
// 地址：0x418dfd88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::heightForWidth(int) const */

int __thiscall QLabel::heightForWidth(QLabel *this,int param_1)

{
  QLabel *pQVar1;
  int iVar2;
  QLabel *pQStack_10;
  int local_c;

  pQStack_10 = *(QLabel **)(this + 4);
  if ((int)((uint)(byte)pQStack_10[0x15c] << 0x1b) < 0) {
    pQVar1 = pQStack_10;
    pQStack_10 = this;
    local_c = param_1;
    FUN_418df63a(&pQStack_10,pQVar1,param_1);
    return local_c;
  }
  iVar2 = QWidget::layout((QWidget *)this);
  if (iVar2 != 0) {
    iVar2 = QWidget::layout((QWidget *)this);
    iVar2 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))(iVar2 + 8);
    if (iVar2 != 0) {
      iVar2 = QWidget::layout((QWidget *)this);
      iVar2 = QLayout::totalHeightForWidth(iVar2);
      return iVar2;
    }
  }
  return -1;
}
