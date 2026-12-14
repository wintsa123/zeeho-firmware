// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41902e1e、QListData::erase、QMetaObject::cast、QWidgetAction::releaseWidget、FUN_41878336，操作全局量 PTR_LAB_41995908_1_41a32a9c、PTR_LAB_41901d2c_1_41a32b10，根据条件分支处理，包含循环遍历。
// 名称：FUN_41901c58
// 地址：0x41901c58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLayout * FUN_41901c58(QLayout *param_1,undefined **param_2,int param_3,undefined4 *param_4)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  QLayout *pQVar6;
  QLayout *pQVar7;
  int local_28;
  undefined4 *local_24;

  pQVar6 = param_1 + 0x14;
  *(undefined ***)param_1 = &PTR_LAB_41995908_1_41a32a9c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41901d2c_1_41a32b10;
  pQVar7 = param_1;
  local_28 = param_3;
  local_24 = param_4;
  while( true ) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
    if (iVar2 == iVar3) break;
    FUN_41902e1e(&local_24,pQVar6,iVar2,iVar3,pQVar7,param_2);
    piVar5 = (int *)*local_24;
    FUN_41902e1e(&local_28,pQVar6);
    puVar4 = *(uint **)(param_1 + 0x14);
    if (1 < *puVar4) {
      iVar2 = local_28 - (int)(puVar4 + puVar4[2] + 4);
      FUN_41902e1e(&local_24,pQVar6,*puVar4,local_28,pQVar7,param_2);
      local_28 = (int)local_24 + iVar2;
    }
    QListData::erase((void **)pQVar6);
    param_2 = &QWidgetAction::staticMetaObject;
    pQVar1 = (QWidget *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
    if ((pQVar1 != (QWidget *)0x0) && ((char)piVar5[4] != '\0')) {
      (**(code **)(*piVar5 + 0x34))(piVar5);
      QWidgetAction::releaseWidget(pQVar1);
    }
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  FUN_41878336(param_1 + 0x2c);
  iVar2 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x14));
  }
  QLayout::~QLayout(param_1);
  return param_1;
}
