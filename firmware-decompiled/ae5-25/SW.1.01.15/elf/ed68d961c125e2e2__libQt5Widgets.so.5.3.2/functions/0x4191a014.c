// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMessageBox::QMessageBox、FUN_41919a8a、QDialog::exec、QMessageBox::~QMessageBox，返回处理结果。
// 名称：FUN_4191a014
// 地址：0x4191a014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191a014(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uVar1;
  undefined4 uVar2;
  QDialog aQStack_28 [4];
  undefined4 local_24;

  uVar2 = 0x103;
  uVar1 = 0;
  QMessageBox::QMessageBox((QMessageBox *)aQStack_28);
  FUN_41919a8a(local_24,in_stack_00000000,in_stack_00000004,in_stack_00000008,uVar1,param_1,uVar2);
  uVar1 = QDialog::exec(aQStack_28);
  QMessageBox::~QMessageBox((QMessageBox *)aQStack_28);
  return uVar1;
}
