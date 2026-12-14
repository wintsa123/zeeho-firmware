// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplication::globalStrut、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e7b38
// 地址：0x418e7b38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e7b38(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QWidget *this;
  int iStack_18;
  int local_14;

  this = *(QWidget **)(param_1 + 4);
  iStack_18 = param_1;
  local_14 = param_2;
  QApplication::globalStrut((QApplication *)&iStack_18);
  iVar1 = local_14;
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x1b,0,this);
  if (iVar3 < iVar1) {
    iVar3 = iVar1;
  }
  return iVar3;
}
