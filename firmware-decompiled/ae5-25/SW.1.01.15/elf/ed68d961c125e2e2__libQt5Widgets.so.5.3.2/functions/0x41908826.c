// 功能：实现 event：处理相关业务逻辑；调用 QScrollArea::event、FUN_41908214、QAbstractScrollArea::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x41908826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::event(QEvent*) */

void __thiscall QScrollArea::event(QScrollArea *this,QEvent *param_1)

{
  if ((*(short *)(param_1 + 8) == 100) || (*(short *)(param_1 + 8) == 0x4c)) {
    FUN_41908214(*(undefined4 *)(this + 4));
  }
  QAbstractScrollArea::event((QAbstractScrollArea *)this,param_1);
  return;
}
