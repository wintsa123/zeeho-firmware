// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QColor::invalidate、QVariant::convert，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b257e2
// 地址：0x41b257e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QColor * FUN_41b257e2(QColor *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  QColor *local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x43) {
    puVar2 = (undefined4 *)QVariant::constData();
    *(undefined4 *)param_1 = *puVar2;
    iStack_1c = puVar2[1];
    uStack_18 = puVar2[2];
    uVar3 = (undefined2)puVar2[3];
  }
  else {
    QColor::invalidate((QColor *)&local_20);
    iVar1 = QVariant::convert(param_2,(void *)0x43);
    if (iVar1 == 0) {
      QColor::invalidate(param_1);
      return param_1;
    }
    *(QColor **)param_1 = local_20;
    uVar3 = (undefined2)uStack_14;
  }
  *(int *)(param_1 + 4) = iStack_1c;
  *(undefined4 *)(param_1 + 8) = uStack_18;
  *(undefined2 *)(param_1 + 0xc) = uVar3;
  return param_1;
}
