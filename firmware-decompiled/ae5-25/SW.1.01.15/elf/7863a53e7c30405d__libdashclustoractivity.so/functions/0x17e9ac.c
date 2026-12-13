// 功能：由 BaseDialog::qt_metacall（0x17ec1c）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_0017e9ac
// 地址：0x17e9ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017e9ac(BaseDialog *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  RefCount *local_3c;
  int local_38;
  undefined4 local_34;
  int local_30 [7];

  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      puVar4 = (undefined4 *)*param_4;
      puVar3 = (undefined4 *)param_4[1];
      if (((code *)*puVar3 == BaseDialog::sig_ask_mcu_dialog_state) && (puVar3[1] == 0)) {
        *puVar4 = 0;
      }
      if (((code *)*puVar3 == BaseDialog::sig_CustomDialog_ctrl) && (puVar3[1] == 0)) {
        *puVar4 = 1;
      }
      if ((code *)*puVar3 != BaseDialog::sig_MessageCenter) {
        return;
      }
      if (puVar3[1] == 0) {
        *puVar4 = 2;
        return;
      }
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    if (param_3 != 9) {
LAB_0017eb46:
      *puVar4 = 0xffffffff;
      return;
    }
    if (*(int *)param_4[1] == 0) {
      uVar1 = QtPrivate::SharedPointerMetaTypeIdHelper<QSharedPointer<QGraphicsScene>,true>::
              qt_metatype_id();
    }
    else {
      if (*(int *)param_4[1] != 1) goto LAB_0017eb46;
      uVar1 = QtPrivate::SharedPointerMetaTypeIdHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::
              qt_metatype_id();
    }
    *puVar4 = uVar1;
    return;
  }
  switch(param_3) {
  // 分发信号 sig_ask_mcu_dialog_state。
  case 0:
    BaseDialog::sig_ask_mcu_dialog_state((ushort)param_1);
    break;
  // 分发信号 sig_CustomDialog_ctrl。
  case 1:
    BaseDialog::sig_CustomDialog_ctrl(param_1);
    break;
  // 分发信号 sig_MessageCenter。
  case 2:
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_34,(DIALOG_INFO *)param_4[1]);
    local_3c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_3c);
    BaseDialog::sig_MessageCenter(param_1,(DIALOG_INFO *)&local_34,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    goto LAB_0017ea1a;
  // 从参数表取值并调用 showFaultDialog。
  case 3:
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_34,(DIALOG_INFO *)param_4[1]);
    BaseDialog::showFaultDialog(param_1,(DIALOG_INFO *)&local_34);
    goto LAB_0017ea1a;
  // 分派至 hideFaultDialog。
  case 4:
    BaseDialog::hideFaultDialog(param_1);
    break;
  // 调用槽 slot_debugtimer。
  case 5:
    BaseDialog::slot_debugtimer(param_1);
    break;
  // 分派至 initWarnView。
  case 6:
    BaseDialog::initWarnView(param_1);
    break;
  // 从参数表取值并调用 showWarnView。
  case 7:
    BaseDialog::showWarnView(param_1,*(bool *)param_4[1]);
    break;
  // 分派至 reCreatWarnView。
  case 8:
    BaseDialog::reCreatWarnView(param_1);
    break;
  // 从参数表取出多项参数传给 addSenceItem。
  case 9:
    local_3c = *(RefCount **)param_4[1];
    local_38 = ((undefined4 *)param_4[1])[1];
    if (local_38 != 0) {
      FUN_0017e5f0(&local_38);
    }
    local_34 = *(undefined4 *)param_4[2];
    local_30[0] = ((undefined4 *)param_4[2])[1];
    if (local_30[0] != 0) {
      FUN_0017e5f0(local_30);
    }
    BaseDialog::addSenceItem
              (param_1,(QSharedPointer<QGraphicsScene> *)&local_3c,
               (QSharedPointer<MyQGraphicsPixmapItem> *)&local_34,param_4[3],param_4[4],
               *(undefined1 *)param_4[5]);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_34);
    QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)&local_3c);
    break;
  // 通过函数指针转发，具体目标待核。
  case 10:
    pcVar2 = *(code **)(*(int *)param_1 + 0xd4);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0xb:
    pcVar2 = *(code **)(*(int *)param_1 + 0xd8);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0xc:
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(*(int *)param_1 + 0xdc);
    goto LAB_0017eaca;
  // 通过函数指针转发，具体目标待核。
  case 0xd:
    pcVar2 = *(code **)(*(int *)param_1 + 0xe0);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0xe:
    pcVar2 = *(code **)(*(int *)param_1 + 0xe4);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0xf:
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(*(int *)param_1 + 0xe8);
    goto LAB_0017eaca;
  // 通过函数指针转发，具体目标待核。
  case 0x10:
    pcVar2 = *(code **)(*(int *)param_1 + 0xec);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0x11:
    pcVar2 = *(code **)(*(int *)param_1 + 0xf0);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0x12:
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(*(int *)param_1 + 0xf4);
    goto LAB_0017eaca;
  // 通过函数指针转发，具体目标待核。
  case 0x13:
    pcVar2 = *(code **)(*(int *)param_1 + 0xf8);
    goto LAB_0017eab4;
  // 通过函数指针转发，具体目标待核。
  case 0x14:
    pcVar2 = *(code **)(*(int *)param_1 + 0xfc);
LAB_0017eab4:
    (*pcVar2)(param_1);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x15:
    puVar4 = (undefined4 *)param_4[1];
    pcVar2 = *(code **)(*(int *)param_1 + 0x100);
LAB_0017eaca:
    (*pcVar2)(param_1,*puVar4);
    break;
  // 调用槽 slots_sigCustomDialog。
  case 0x16:
    BaseDialog::slots_sigCustomDialog(param_1);
    break;
  // 从参数表取值并调用 send_MessageCenter。
  case 0x17:
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_34,(DIALOG_INFO *)param_4[1]);
    BaseDialog::send_MessageCenter(param_1,(DIALOG_INFO *)&local_34);
LAB_0017ea1a:
    QString::~QString((QString *)&local_34);
  }
  return;
}
