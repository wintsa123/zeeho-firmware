// 功能：将调用转交给 FUN_4191a1f8。
// 名称：information
// 地址：0x4191a2d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::information(QWidget*, QString const&, QString const&, QString const&, QString
   const&, QString const&, int, int) */

void QMessageBox::information
               (QWidget *param_1,QString *param_2,QString *param_3,QString *param_4,QString *param_5
               ,QString *param_6,int param_7,int param_8)

{
  FUN_4191a1f8(param_1,1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
