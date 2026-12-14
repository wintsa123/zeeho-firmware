// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001db66、QComboBox::isEditable、QComboBox::lineEdit、QRect::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dbd8
// 地址：0x1dbd8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dbd8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int iStack_14;

  FUN_0001db66();
  iVar1 = QComboBox::isEditable();
  if (iVar1 != 0) {
    FUN_0001db66(param_1);
    iVar1 = QComboBox::lineEdit();
    iVar1 = *(int *)(iVar1 + 0x14);
    local_18 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_14 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_20 = 0;
    uStack_1c = 0;
    local_28 = param_2;
    uStack_24 = param_3;
    iVar1 = QRect::contains((QPoint *)&local_20,SUB41(&local_28,0));
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x24))(param_1,1);
      return uVar2;
    }
  }
  return 0;
}
