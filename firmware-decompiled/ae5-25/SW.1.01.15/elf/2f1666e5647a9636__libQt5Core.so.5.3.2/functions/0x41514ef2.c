// 功能：实现 transitions：处理相关业务逻辑；调用 QTimeZone::transitions、hasTransitions、QDateTime::toMSecsSinceEpoch、QTimeZonePrivate::transitions、FUN_4151583c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：transitions
// 地址：0x41514ef2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::transitions(QDateTime const&, QDateTime const&) const */

QDateTime * QTimeZone::transitions(QDateTime *param_1,QDateTime *param_2)

{
  Data *pDVar1;
  int iVar2;
  QDateTime *in_r2;
  QDateTime *in_r3;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  Data *local_3c;
  Data *local_38;
  QTimeZonePrivate aQStack_34 [24];

  *(undefined1 **)param_1 = QArrayData::shared_null;
  iVar2 = hasTransitions((QTimeZone *)param_2);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)param_2;
    lVar4 = QDateTime::toMSecsSinceEpoch(in_r2);
    QDateTime::toMSecsSinceEpoch(in_r3);
    QTimeZonePrivate::transitions(CONCAT44(uVar3,auStack_48),lVar4);
    FUN_4151583c(&local_44,auStack_48);
    local_3c = (Data *)(local_44 + *(int *)(local_44 + 0xc));
    local_38 = (Data *)(local_44 + *(int *)(local_44 + 0xc) + *(int *)(local_44 + 4) * 0x20);
    while( true ) {
      pDVar1 = local_3c;
      local_40 = 1;
      iVar2 = 1;
      if (local_3c == local_38) break;
      do {
        local_40 = iVar2;
        QTimeZonePrivate::toOffsetData(aQStack_34,pDVar1);
        FUN_415157cc(param_1,aQStack_34);
        FUN_41515514(aQStack_34);
        iVar2 = local_40 + -1;
      } while (local_40 + -1 != 0);
      local_3c = local_3c + 0x20;
    }
    FUN_415155f6(&local_44);
    FUN_415155f6(auStack_48);
  }
  return param_1;
}
