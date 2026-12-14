// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001db66、QComboBox::view、QComboBox::isEditable、QComboBox::lineEdit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dc2e
// 地址：0x1dc2e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dc2e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_0001db66();
  iVar1 = QComboBox::view();
  iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar1 == iVar2) {
    uVar3 = 0;
  }
  else {
    FUN_0001db66(param_1);
    iVar1 = QComboBox::isEditable();
    if (iVar1 != 0) {
      FUN_0001db66(param_1);
      iVar1 = QComboBox::lineEdit();
      iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
      if (iVar1 == iVar2) {
        return 1;
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
