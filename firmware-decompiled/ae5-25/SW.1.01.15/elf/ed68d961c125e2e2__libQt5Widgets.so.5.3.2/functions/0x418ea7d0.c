// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_4186e0fe、FUN_418ea250、FUN_418ec838、FUN_418ee438，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ea7d0
// 地址：0x418ea7d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea7d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QWidget *this;
  int iVar5;

  this = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x53,0,0,0,param_2);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x160) << 0x1e)) {
    iVar3 = FUN_4186e0fe(param_1 + 0x150);
    FUN_418ea250(param_1,this);
    while (iVar3 != 0) {
      iVar4 = FUN_418ec838(iVar3);
      if (iVar4 != 0) {
        FUN_418ee438(*(undefined4 *)(iVar4 + 4),0,0);
        FUN_418ee9e4(*(undefined4 *)(iVar4 + 4),0);
        break;
      }
      iVar4 = FUN_418ec818(iVar3);
      if (iVar4 == 0) break;
      iVar5 = *(int *)(iVar4 + 4);
      iVar3 = FUN_4186e0fe(iVar5 + 0x150);
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0x160) << 0x1e)) {
        FUN_418ea250(param_1,iVar4);
      }
      if (iVar2 == 0) {
        FUN_418ea630(*(undefined4 *)(iVar4 + 4),0,0xffffffff,1,0);
      }
    }
  }
  FUN_418ea630(param_1,0,0xffffffff,1,0);
  return;
}
