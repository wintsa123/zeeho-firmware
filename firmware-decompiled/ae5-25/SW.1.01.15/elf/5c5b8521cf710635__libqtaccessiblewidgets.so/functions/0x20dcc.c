// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAction::menu，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020dcc
// 地址：0x20dcc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020dcc(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_2 == (int *)0x0) || (iVar2 = (**(code **)(*param_2 + 0x3c))(param_2), iVar2 != 0xb)) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
    iVar3 = QAction::menu();
    uVar1 = 0;
    if (iVar2 != iVar3) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
