// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4c9c0、QBrush::QBrush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b46aea
// 地址：0x41b46aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b46aea(QBrush *param_1,QBrush *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 2) {
    uVar1 = FUN_41b4c9c0(param_3,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
    QBrush::QBrush(param_1,uVar1,1);
  }
  else {
    QBrush::QBrush(param_1,param_2);
  }
  return param_1;
}
