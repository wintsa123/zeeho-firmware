// 功能：实现 reportResultsReady：处理相关业务逻辑；调用 QFutureInterfaceBase::reportResultsReady、QWaitCondition::wakeAll、FUN_414dd5ae、FUN_414d7bdc、QEvent::QEvent，操作全局量 DAT_41782b98、LAB_414ddbec，根据条件分支处理，读写参数对象字段。
// 名称：reportResultsReady
// 地址：0x414ddb18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportResultsReady(int, int) */

void __thiscall
QFutureInterfaceBase::reportResultsReady(QFutureInterfaceBase *this,int param_1,int param_2)

{
  QEvent *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *local_60 [3];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44 [3];
  undefined4 local_38;
  int iStack_34;
  int local_30;
  undefined1 *puStack_2c;

  pQVar1 = (QEvent *)local_60;
  if ((*(uint *)(*(int *)(this + 4) + 0x20) & 0xc) != 0) {
    return;
  }
  if (param_1 == param_2) {
    return;
  }
  QWaitCondition::wakeAll();
  iVar2 = *(int *)(this + 4);
  iStack_34 = param_1;
  local_30 = param_2;
  if (*(char *)(iVar2 + 0x58) == '\0') {
    local_44[0] = QArrayData::shared_null;
    iVar2 = FUN_414dd5ae(iVar2,(*(int *)(iVar2 + 0x14) + param_2) - param_1,(QEvent *)local_44);
    FUN_414d7bdc((QEvent *)local_44);
    iVar3 = *(int *)(this + 4);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      QEvent::QEvent((QEvent *)local_60,0xb4);
      local_48 = *(undefined4 *)(iVar3 + 100);
      local_60[0] = &DAT_41782b98;
      local_54 = 5;
      local_4c = 0xffffffff;
      uStack_50 = uVar4;
      FUN_414d5462();
      QEvent::QEvent((QEvent *)local_44,0xb4);
      local_44[0] = &DAT_41782b98;
      local_38 = 7;
      puStack_2c = QArrayData::shared_null;
      FUN_414dd654(iVar3,local_60,(QEvent *)local_44);
      FUN_414de084((QEvent *)local_44);
      goto LAB_414ddbec;
    }
    QEvent::QEvent((QEvent *)local_44,0xb4);
    local_44[0] = &DAT_41782b98;
    local_38 = 7;
    puStack_2c = QArrayData::shared_null;
    FUN_414dd620(iVar3,(QEvent *)local_44);
  }
  else {
    QEvent::QEvent((QEvent *)local_44,0xb4);
    local_44[0] = &DAT_41782b98;
    local_38 = 7;
    puStack_2c = QArrayData::shared_null;
    FUN_414dd620(iVar2,(QEvent *)local_44);
  }
  pQVar1 = (QEvent *)local_44;
LAB_414ddbec:
  FUN_414de084(pQVar1);
  return;
}
