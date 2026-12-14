// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41918b74、QMessageBox::addButton、FUN_41918de4、QMessageBox::setDefaultButton、QMessageBox::setEscapeButton，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41919a8a
// 地址：0x41919a8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919a8a(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;
  QPushButton *pQVar3;

  pQVar3 = *(QPushButton **)(param_1 + 4);
  uVar1 = FUN_41918b74(param_2);
  QMessageBox::addButton(pQVar3,uVar1);
  uVar1 = FUN_41918b74(param_3);
  QMessageBox::addButton(pQVar3,uVar1);
  uVar1 = FUN_41918b74(param_4);
  QMessageBox::addButton(pQVar3,uVar1);
  FUN_41918de4(param_1,param_2,param_3,param_4,0x100);
  QMessageBox::setDefaultButton(pQVar3);
  FUN_41918de4(param_1,param_2,param_3,param_4,0x200);
  QMessageBox::setEscapeButton((QAbstractButton *)pQVar3);
  if (((param_2 == 0) || ((param_2 & 0xfffffc00) != 0)) &&
     ((param_3 == 0 || ((param_3 & 0xfffffc00) != 0)))) {
    bVar2 = false;
    if (param_4 != 0) {
      bVar2 = (param_4 & 0xfffffc00) == 0;
    }
  }
  else {
    bVar2 = true;
  }
  *(bool *)(param_1 + 0x180) = bVar2;
  return;
}
