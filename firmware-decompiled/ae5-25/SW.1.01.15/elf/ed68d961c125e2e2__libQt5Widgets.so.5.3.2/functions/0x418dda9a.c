// 功能：实现 event：处理相关业务逻辑；调用 QFrame::event、FUN_418dd8b2、QWidget::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418dda9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::event(QEvent*) */

undefined4 __thiscall QFrame::event(QFrame *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x15) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  uVar1 = QWidget::event((QWidget *)this,param_1);
  if (*(short *)(param_1 + 8) == 0x4b) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  return uVar1;
}
