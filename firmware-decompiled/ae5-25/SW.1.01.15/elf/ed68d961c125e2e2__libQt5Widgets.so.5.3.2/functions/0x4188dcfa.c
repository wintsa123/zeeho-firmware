// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188fba2、FUN_418904fc、QMapNodeBase::nextNode、FUN_4188fab4、QHashData::firstNode，操作全局量 PTR_LAB_4188db5a_1_41a28b74，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188dcfa
// 地址：0x4188dcfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4188dcfa(QObject *param_1)

{
  int *piVar1;
  Node *pNVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  *(undefined ***)param_1 = &PTR_LAB_4188db5a_1_41a28b74;
  local_30 = &QListData::shared_null;
  FUN_4188fba2(&local_30,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  if (*(int *)(*(int *)(param_1 + 8) + 0xc) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
    while (iVar3 != *(int *)(param_1 + 8) + 8) {
      FUN_418904fc(&local_30,iVar3 + 0x10);
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  piVar6 = local_30 + local_30[3] + 4;
  piVar4 = local_30 + local_30[2] + 4;
  while (piVar6 != piVar4) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_4188fab4(&local_30);
  local_34 = &QListData::shared_null;
  FUN_4188fba2(&local_34,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc));
  for (pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x2c));
      pNVar2 != *(Node **)(param_1 + 0x2c); pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    FUN_418904fc(&local_34,pNVar2 + 8);
  }
  FUN_41890522(&local_30,&local_34);
  local_2c = 0;
  local_28 = local_30 + local_30[2] + 4;
  local_24 = local_30 + local_30[3] + 4;
  FUN_4188fab4(&local_34);
  while( true ) {
    if (local_2c != 0) break;
    if (local_28 == local_24) break;
    local_38 = (int *)*local_28;
    local_2c = 1;
    do {
      FUN_41890594(&local_34,param_1 + 0x2c,&local_38);
      FUN_4188fe3c(&local_34);
      FUN_4188fa1c(&local_34);
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))();
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_28 = local_28 + 1;
    local_2c = 0;
  }
  local_2c = local_2c + 1;
  FUN_4188fab4(&local_30);
  local_30 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)(param_1 + 0x2c) = &QHashData::shared_null;
  FUN_4188fa84(&local_30);
  FUN_4188fa1c(param_1 + 0x34);
  FUN_4188fa54(param_1 + 0x30);
  FUN_4188fa84(param_1 + 0x2c);
  iVar3 = FUN_4186e0b6(*(int *)(param_1 + 0x24) + 8);
  if (iVar3 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x24));
  }
  iVar3 = FUN_4186e0b6(*(int *)(param_1 + 0x20) + 8);
  if (iVar3 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x20));
  }
  FUN_4188fa54(param_1 + 0x1c);
  iVar3 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    FUN_41890464(*(undefined4 *)(param_1 + 0x18));
  }
  FUN_4188fa1c(param_1 + 0x10);
  FUN_4188fa1c(param_1 + 0xc);
  iVar3 = FUN_4186e0b6(*(undefined4 *)(param_1 + 8));
  if (iVar3 == 0) {
    FUN_41890426(*(undefined4 *)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
