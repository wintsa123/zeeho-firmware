// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41972450、QTouchEvent::TouchPoint::scenePos、QLineF::length、QTouchEvent::TouchPoint::id、QMapNodeBase::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41969554
// 地址：0x41969554
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41969554(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;

  FUN_41972450(&local_48,param_1 + 0x178);
  local_44 = 0;
  iStack_3c = local_48 + 8;
  if (*(int *)(local_48 + 0xc) == 0) {
    local_40 = iStack_3c;
  }
  else {
    local_40 = *(int *)(local_48 + 0x14);
  }
  fVar1 = 0.0;
  iVar2 = -1;
  while( true ) {
    if ((local_44 != 0) || (local_40 == iStack_3c)) break;
    local_44 = 1;
    do {
      uVar4 = QTouchEvent::TouchPoint::scenePos();
      local_38 = *param_2;
      uStack_34 = param_2[1];
      local_30 = uVar4;
      fVar3 = (float)QLineF::length();
      if ((iVar2 == -1) || (fVar3 < fVar1)) {
        iVar2 = QTouchEvent::TouchPoint::id();
        fVar1 = fVar3;
      }
      local_44 = local_44 + -1;
    } while (local_44 != 0);
    local_40 = QMapNodeBase::nextNode();
  }
  local_44 = local_44 + 1;
  FUN_4197138c(&local_48);
  return iVar2;
}
