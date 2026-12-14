// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b037a8、FUN_41b02aa0、QPixmap::QPixmap，根据条件分支处理，返回处理结果。
// 名称：FUN_41b03870
// 地址：0x41b03870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b03870(QPixmap *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  FUN_41b037a8(param_2);
  piVar1 = (int *)FUN_41b02aa0(param_2,param_3);
  if (piVar1 == (int *)0x0) {
    QPixmap::QPixmap(param_1);
  }
  else {
    (**(code **)(*piVar1 + 8))(param_1,piVar1,param_3,param_4,param_5,uVar2,uVar3);
  }
  return param_1;
}
