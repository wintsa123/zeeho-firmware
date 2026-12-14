// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbd9b6、QStandardItem::child，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bbda48
// 地址：0x41bbda48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bbda48(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41bbd9b6(param_2);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x60);
  }
  else if (param_2[3] == *(int *)(param_1 + 4)) {
    uVar2 = 0;
    if (param_2[2] != 0) {
      uVar2 = QStandardItem::child(param_2[2],*param_2);
      return uVar2;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
