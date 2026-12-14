// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、FUN_418e0c94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e3688
// 地址：0x418e3688
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e3688(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_18;
  undefined4 uStack_14;

  iVar4 = *(int *)(param_1 + 300);
  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x140);
  }
  else {
    piVar2 = (int *)(param_1 + 0x144);
  }
  iVar1 = *(int *)(*piVar2 + 8);
  iVar3 = *(int *)(*piVar2 + 0xc);
  FUN_418e0c94(&local_18,param_1);
  return (iVar3 - iVar1) * (local_18 + 4) + iVar4;
}
