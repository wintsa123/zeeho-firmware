// 功能：将调用转交给 FUN_4191a014。
// 名称：warning
// 地址：0x4191a080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::warning(QWidget*, QString const&, QString const&, int, int, int) */

void QMessageBox::warning
               (QWidget *param_1,QString *param_2,QString *param_3,int param_4,int param_5,
               int param_6)

{
  FUN_4191a014(param_1,2,param_2,param_3,param_4,param_5,param_6,param_4);
  return;
}
