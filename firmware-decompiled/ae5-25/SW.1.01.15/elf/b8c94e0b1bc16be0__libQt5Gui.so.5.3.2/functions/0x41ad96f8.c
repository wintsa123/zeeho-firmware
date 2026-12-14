// 功能：实现 qt_handleTouchEvent：解析输入并执行相应处理流程；调用 FUN_41ad9dce、QTouchEvent::TouchPoint::TouchPoint、QTouchEvent::TouchPoint::id、QTouchEvent::TouchPoint::flags、QTouchEvent::TouchPoint::normalizedPos，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_handleTouchEvent
// 地址：0x41ad96f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_handleTouchEvent(QWindow*, QTouchDevice*, QList<QTouchEvent::TouchPoint> const&,
   QFlags<Qt::KeyboardModifier>) */

void qt_handleTouchEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint *local_7c;
  TouchPoint aTStack_78 [4];
  undefined4 *local_74;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_68;
  TouchPoint *local_64;
  TouchPoint *local_60;
  int local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  int local_30;
  undefined4 *local_2c [2];

  local_7c = &QListData::shared_null;
  FUN_41ad9dce(&local_6c,param_3);
  local_68 = 0;
  local_64 = (TouchPoint *)(local_6c + 0x10 + *(int *)(local_6c + 8) * 4);
  local_60 = (TouchPoint *)(local_6c + 0x10 + *(int *)(local_6c + 0xc) * 4);
  while( true ) {
    iVar3 = local_68;
    if (local_68 != 0) break;
    if (local_64 == local_60) break;
    local_68 = local_68 + 1;
    QTouchEvent::TouchPoint::TouchPoint(aTStack_78,local_64);
    for (; local_68 != 0; local_68 = local_68 + -1) {
      local_3c = 4;
      local_5c = iVar3;
      local_58._0_4_ = 0;
      local_58._4_4_ = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_38._0_4_ = 0;
      local_38._4_4_ = 0;
      local_30 = iVar3;
      local_2c[0] = &QArrayData::shared_null;
      local_5c = QTouchEvent::TouchPoint::id(aTStack_78);
      local_30 = QTouchEvent::TouchPoint::flags(aTStack_78);
      local_58 = QTouchEvent::TouchPoint::normalizedPos(aTStack_78);
      QTouchEvent::TouchPoint::screenRect(aTStack_78);
      local_50 = extraout_s0;
      local_4c = extraout_s1;
      local_48 = extraout_s2;
      local_44 = extraout_s3;
      local_40 = QTouchEvent::TouchPoint::pressure(aTStack_78);
      local_3c = QTouchEvent::TouchPoint::state(aTStack_78);
      local_38 = QTouchEvent::TouchPoint::velocity(aTStack_78);
      QTouchEvent::TouchPoint::rawScreenPositions();
      puVar1 = local_74;
      local_74 = local_2c[0];
      local_2c[0] = puVar1;
      FUN_41ad9c76(auStack_70,local_2c);
      FUN_41ad9e1c(auStack_70);
      FUN_41ad9e1c(&local_74);
      if (*local_7c < 2) {
        puVar1 = (undefined4 *)QListData::append();
      }
      else {
        puVar1 = (undefined4 *)FUN_41ada61c(&local_7c,0x7fffffff,1);
      }
      puVar2 = operator_new(0x34);
      *puVar2 = local_5c;
      *(undefined8 *)(puVar2 + 1) = local_58;
      puVar2[3] = local_50;
      puVar2[4] = local_4c;
      puVar2[5] = local_48;
      puVar2[6] = local_44;
      puVar2[7] = local_40;
      puVar2[8] = local_3c;
      *(undefined8 *)(puVar2 + 9) = local_38;
      puVar2[0xb] = local_30;
      FUN_41ad9c76(puVar2 + 0xc,local_2c);
      *puVar1 = puVar2;
      FUN_41ad9e1c(local_2c);
    }
    QTouchEvent::TouchPoint::~TouchPoint(aTStack_78);
    local_64 = local_64 + 4;
  }
  local_68 = local_68 + 1;
  FUN_41ad9e36(&local_6c);
  QWindowSystemInterface::handleTouchEvent(param_1,param_2,&local_7c,param_4);
  iVar3 = FUN_41ad6ab4(local_7c);
  if (iVar3 == 0) {
    FUN_41ad851c(local_7c);
  }
  return;
}
