// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::hide、QWidget::move、QWidget::show，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192ac44
// 地址：0x4192ac44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192ac44(int param_1,int param_2)

{
  QWidget *this;

  this = *(QWidget **)(param_1 + 0x324);
  if (this != (QWidget *)0x0) {
    if ((param_2 == -1) || (*(int *)(param_1 + 0x2ec) == -1)) {
      QWidget::hide(this);
    }
    else {
      QWidget::move((QPoint *)this);
      QWidget::show(*(QWidget **)(param_1 + 0x324));
    }
  }
  return;
}
