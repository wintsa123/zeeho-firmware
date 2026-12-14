// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::mapToGlobal、FUN_41900736、FUN_419029e4，读写参数对象字段。
// 名称：FUN_419007ae
// 地址：0x419007ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419007ae(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_14 = param_2[3];
  uVar3 = 0;
  uVar4 = 0;
  QWidget::mapToGlobal((QPoint *)&local_28);
  iVar1 = local_1c;
  iVar2 = local_28 - local_20;
  local_20 = local_28;
  local_18 = local_18 + iVar2;
  local_1c = local_24;
  local_14 = local_14 + (local_24 - iVar1);
  FUN_41900736(param_1,1,1,&local_20,uVar3,uVar4);
  FUN_419029e4(*(undefined4 *)(param_1 + 0x11c),0);
  return;
}
