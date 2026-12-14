// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_418ec738、QtSharedPointer::ExternalRefCountData::getAndRef、FUN_4186e10c、FUN_418743b6，操作全局量 PTR_FUN_418eca28_1_41a2aa78、PTR_LAB_418ecf18_1_41a2ab98，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eca70
// 地址：0x418eca70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMenu * FUN_418eca70(QMenu *param_1,QObject *param_2,undefined4 param_3)

{
  bool bVar1;
  QMenuPrivate *pQVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  QMenu *pQVar6;
  uint *puVar7;
  int iVar8;
  QMenu *local_28;
  QObject *pQStack_24;
  undefined4 uStack_20;

  local_28 = param_1;
  pQStack_24 = param_2;
  uStack_20 = param_3;
  pQVar2 = operator_new(0x1b4);
  FUN_418ec738();
  *(undefined ***)pQVar2 = &PTR_FUN_418eca28_1_41a2aa78;
  uVar3 = 0;
  if (param_2 != (QObject *)0x0) {
    uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  *(undefined4 *)(pQVar2 + 0x1a8) = uVar3;
  *(QObject **)(pQVar2 + 0x1ac) = param_2;
  *(undefined4 **)(pQVar2 + 0x1b0) = &QListData::shared_null;
  pQVar2[0x160] = (QMenuPrivate)((byte)pQVar2[0x160] | 2);
  FUN_4186e10c(pQVar2 + 0x150,0);
  FUN_418743b6(pQVar2 + 0x158,*(undefined4 *)(*(int *)(param_2 + 4) + 0x158),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x15c));
  (**(code **)(**(int **)(param_2 + 4) + 0x10))(&local_28);
  pQVar6 = *(QMenu **)(pQVar2 + 0x1b0);
  *(QMenu **)(pQVar2 + 0x1b0) = local_28;
  local_28 = pQVar6;
  FUN_418ec8a8(&local_28);
  QMenu::QMenu(param_1,pQVar2,(QWidget *)0x0);
  iVar8 = *(int *)(param_1 + 4);
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418ecf18_1_41a2ab98;
  puVar7 = *(uint **)(iVar8 + 0x1b0);
  *(undefined ***)param_1 = &PTR_LAB_418e7a84_1_41a2aac8;
  uVar5 = puVar7[2];
  if (puVar7[3] == uVar5) {
    local_28 = (QMenu *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    pQStack_24 = param_2;
  }
  else {
    if (1 < *puVar7) {
      uVar3 = QListData::detach(iVar8 + 0x1b0);
      iVar4 = *(int *)(iVar8 + 0x1b0);
      FUN_418e806a(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   puVar7 + uVar5 + 4);
      iVar4 = FUN_4186e0b6(uVar3);
      if (iVar4 == 0) {
        FUN_418e808e(uVar3);
      }
    }
    FUN_41873a42(&local_28,
                 *(undefined4 *)
                  (*(int *)(iVar8 + 0x1b0) + *(int *)(*(int *)(iVar8 + 0x1b0) + 0xc) * 4 + 0xc));
  }
  iVar4 = FUN_4186e0fe(&local_28);
  FUN_4186e0e4(&local_28);
  iVar8 = *(int *)(*(int *)(iVar4 + 4) + 8);
  if (iVar8 == 0) {
    iVar8 = iVar4;
  }
  QWidget::setParent((QWidget *)param_1,iVar8,0xb);
  QWidget::setAttribute(param_1,0x37,1);
  QWidget::setAttribute(param_1,0x6b,1);
  QWidget::windowTitle();
  QWidget::setWindowTitle((QString *)param_1);
  FUN_4186e0ca(&local_28);
  bVar1 = (bool)QWidget::isEnabled();
  QWidget::setEnabled((QWidget *)param_1,bVar1);
  QWidget::actions();
  for (iVar8 = 0; iVar4 = FUN_418ec80c(&local_28), iVar8 < iVar4; iVar8 = iVar8 + 1) {
    FUN_418ec7fc(&local_28,iVar8);
    QWidget::addAction((QAction *)param_1);
  }
  FUN_4188acdc(&local_28);
  return param_1;
}
