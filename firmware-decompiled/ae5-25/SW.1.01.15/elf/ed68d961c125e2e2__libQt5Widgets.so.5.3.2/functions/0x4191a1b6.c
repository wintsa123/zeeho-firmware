// 功能：将调用转交给 FUN_4191a0b4。
// 名称：question
// 地址：0x4191a1b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::question(QWidget*, QString const&, QString const&,
   QFlags<QMessageBox::StandardButton>, QMessageBox::StandardButton) */

void QMessageBox::question
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FUN_4191a0b4(param_1,4,param_2,param_3,param_4,param_5);
  return;
}
