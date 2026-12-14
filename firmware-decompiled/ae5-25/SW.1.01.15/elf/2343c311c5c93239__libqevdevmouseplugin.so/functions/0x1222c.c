// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::primaryScreen、QScreen::virtualGeometry、VectorSignedToFloat、QWindowSystemInterface::handleMouseEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001222c
// 地址：0x1222c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001222c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;

  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_3;
  QGuiApplication::primaryScreen();
  QScreen::virtualGeometry();
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x14) + iVar1;
  if ((iVar2 < local_20) || (local_20 = local_18, local_18 < iVar2)) {
    *(int *)(param_1 + 0x14) = local_20 - iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x18) + iVar2;
  if (iVar3 < iStack_1c) {
    *(int *)(param_1 + 0x18) = iStack_1c - iVar2;
  }
  else if (local_14 < iVar3) {
    *(int *)(param_1 + 0x18) = local_14 - iVar2;
  }
  local_30 = VectorSignedToFloat(iVar1 + *(int *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(iVar2 + *(int *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = local_30;
  local_24 = local_2c;
  QWindowSystemInterface::handleMouseEvent(0,&local_30,&local_28,param_4,0,0);
  return;
}
