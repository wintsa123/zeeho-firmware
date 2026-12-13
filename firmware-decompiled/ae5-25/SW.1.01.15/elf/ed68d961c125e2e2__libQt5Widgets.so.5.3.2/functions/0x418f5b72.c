// 功能：将调用转交给 FUN_418f5af8。
// 名称：insertWidget
// 地址：0x418f5b72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::insertWidget(int, QWidget*) */

void __thiscall QSplitter::insertWidget(QSplitter *this,int param_1,QWidget *param_2)

{
  FUN_418f5af8(*(undefined4 *)(this + 4),param_1,param_2,1);
  return;
}
