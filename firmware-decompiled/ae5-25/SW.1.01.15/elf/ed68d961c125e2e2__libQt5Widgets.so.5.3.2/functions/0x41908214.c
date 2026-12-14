// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、FUN_41876a52、QAbstractScrollArea::maximumViewportSize、qSmartMinSize、qSmartMaxSize，操作全局量 LAB_419082ee、LAB_41908358，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41908214
// 地址：0x41908214
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41908214(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QWidget *pQVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 auStack_50 [8];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = param_1 + 0x18c;
  iVar1 = FUN_4186e0fe(iVar6);
  if (iVar1 == 0) {
    return;
  }
  FUN_41876a52(&local_68,*(int *)(*(int *)(param_1 + 0x150) + 0x14) + 0x10);
  QAbstractScrollArea::maximumViewportSize();
  FUN_4186e0fe(iVar6);
  qSmartMinSize((QWidget *)&local_58);
  uVar2 = FUN_4186e0fe(iVar6);
  qSmartMaxSize(auStack_50,uVar2,0);
  if (*(char *)(param_1 + 0x19c) == '\0') {
LAB_419082ee:
    iVar1 = FUN_4186e0fe(iVar6);
    FUN_41876a52(&local_38,*(int *)(iVar1 + 0x14) + 0x10);
    FUN_4187ea64((QSize *)&local_30,&local_60,&local_38);
    if ((local_30 != local_60) || (local_2c != local_5c)) goto LAB_41908358;
  }
  else {
    pQVar3 = (QWidget *)FUN_4186e0fe(iVar6);
    iVar1 = QWidget::layout(pQVar3);
    if (iVar1 == 0) {
      pQVar3 = (QWidget *)FUN_4186e0fe(iVar6);
      uVar4 = QWidget::sizePolicy(pQVar3);
      uVar4 = (uVar4 & 0x3fffffff) >> 0x1d;
    }
    else {
      pQVar3 = (QWidget *)FUN_4186e0fe(iVar6);
      iVar1 = QWidget::layout(pQVar3);
      uVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))(iVar1 + 8);
    }
    if (uVar4 != 0) {
      FUN_4187ea64((QSize *)&local_30,&local_68,(QWidget *)&local_58);
      FUN_418dc226(&local_38,(QSize *)&local_30,auStack_50);
      piVar5 = (int *)FUN_4186e0fe(iVar6);
      local_54 = (**(code **)(*piVar5 + 0x40))(piVar5,local_38);
      local_58 = local_38;
      if (local_54 < local_34) {
        local_54 = local_34;
      }
    }
    if (*(char *)(param_1 + 0x19c) == '\0') goto LAB_419082ee;
    FUN_4187ea64(&local_48,&local_60,(QWidget *)&local_58);
    if ((((local_48 != local_60) || (local_44 != local_5c)) ||
        (FUN_418dc226(&local_40,&local_60,auStack_50), local_40 != local_60)) ||
       (local_3c != local_5c)) {
      if (*(char *)(param_1 + 0x19c) != '\0') goto LAB_41908358;
      goto LAB_419082ee;
    }
  }
  local_68 = local_60;
  local_64 = local_5c;
LAB_41908358:
  if (*(char *)(param_1 + 0x19c) != '\0') {
    pQVar3 = (QWidget *)FUN_4186e0fe(iVar6);
    FUN_4187ea64(&local_38,&local_68,(QWidget *)&local_58);
    FUN_418dc226((QSize *)&local_30,&local_38,auStack_50);
    QWidget::resize(pQVar3,(QSize *)&local_30);
  }
  iVar1 = FUN_4186e0fe(iVar6);
  FUN_41876a52((QSize *)&local_30,*(int *)(iVar1 + 0x14) + 0x10);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x130),0,local_30 - local_68);
  QAbstractSlider::setPageStep(*(QAbstractSlider **)(param_1 + 0x130),local_68);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x134),0,local_2c - local_64);
  QAbstractSlider::setPageStep(*(QAbstractSlider **)(param_1 + 0x134),local_64);
  FUN_41908116(param_1);
  return;
}
