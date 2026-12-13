// 功能：功能未能确认；可见对 QMap、QMapNodeBase::nextNode 的调用。
// 名称：parserReadyActivity
// 地址：0x42099448
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::parserReadyActivity() */

void __thiscall InfoModuleImpl::parserReadyActivity(InfoModuleImpl *this)

{
  bool bVar1;
  int iVar2;
  QMap<QString,QStringList> aQStack_50 [4];
  int local_4c;
  RefCount *local_48;
  int local_44;
  int local_40;
  int local_3c;
  QStringList aQStack_38 [4];
  int local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  if (0 < *(int *)(*(int *)(this + 0x10) + 4)) {
    QMap<QString,QStringList>::QMap(aQStack_50,(QMap *)(this + 0x10));
    QMap<QString,QStringList>::QMap((QMap<QString,QStringList> *)&local_44,(QMap *)aQStack_50);
    local_3c = local_44 + 8;
    if (*(int *)(local_44 + 0xc) == 0) {
      local_40 = local_3c;
    }
    else {
      local_40 = *(int *)(local_44 + 0x14);
    }
    while (iVar2 = local_40, local_40 != local_44 + 8) {
      local_40 = QMapNodeBase::nextNode();
      local_3c = iVar2;
      QList<QString>::QList((QList *)&local_4c);
      if (*(int *)(local_4c + 0xc) - *(int *)(local_4c + 8) < 1) {
LAB_420994b6:
        activityReady(this,(QString *)(local_3c + 0xc));
        QMap<QString,QStringList>::remove
                  ((QMap<QString,QStringList> *)(this + 0x10),(QString *)(local_3c + 0xc));
      }
      else {
        QForeachContainer<QStringList>::QForeachContainer(aQStack_38);
        bVar1 = true;
        for (; (local_34 == 0 && (local_30 != puStack_2c)); local_30 = local_30 + 1) {
          local_48 = (RefCount *)*local_30;
          local_34 = local_34 + 1;
          QtPrivate::RefCount::ref(local_48);
          for (; local_34 != 0; local_34 = local_34 + -1) {
            if ((*(int *)(local_48 + 4) != 0) &&
               (iVar2 = QtPrivate::QStringList_contains(this + 0xc,(QString *)&local_48,1),
               iVar2 == 0)) {
              bVar1 = false;
              break;
            }
          }
          QString::~QString((QString *)&local_48);
        }
        local_34 = local_34 + 1;
        QList<QString>::~QList((QList<QString> *)aQStack_38);
        if (bVar1) goto LAB_420994b6;
      }
      QList<QString>::~QList((QList<QString> *)&local_4c);
    }
    QMap<QString,QStringList>::~QMap((QMap<QString,QStringList> *)&local_44);
    QMap<QString,QStringList>::~QMap(aQStack_50);
  }
  return;
}
