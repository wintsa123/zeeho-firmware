// 功能：由 SetupView::qt_metacall（0xa4a68）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_000a4894
// 地址：0xa4894
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a4894(SetupView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_2c;
  undefined4 local_28;
  int *local_24;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SetupView::viewListChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SetupView::exitSetupSig) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SetupView::changeLayoutSig) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == SetupView::refreshBarSig) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if ((code *)*puVar2 != SetupView::exitCurViewSig) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 4;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取出多项参数传给 viewListChanged。
  case 0:
    local_2c = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)&local_28,(QVariant *)param_4[2]);
    SetupView::viewListChanged(param_1,&local_2c,(QVariant *)&local_28,*(undefined4 *)param_4[3]);
    goto LAB_000a4932;
  // 分派至 exitSetupSig。
  case 1:
    SetupView::exitSetupSig(param_1);
    break;
  // 分派至 changeLayoutSig。
  case 2:
    SetupView::changeLayoutSig(param_1);
    break;
  // 分派至 refreshBarSig。
  case 3:
    SetupView::refreshBarSig(param_1);
    break;
  // 分派至 exitCurViewSig。
  case 4:
    SetupView::exitCurViewSig(param_1);
    break;
  // 分派至 exitCurViewSlot。
  case 5:
    SetupView::exitCurViewSlot(param_1);
    break;
  // 分派至 delChildeSetting。
  case 6:
    SetupView::delChildeSetting(param_1);
    break;
  // 从参数表取出多项参数传给 refreshView4SettingChange。
  case 7:
    local_2c = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_2c);
    QVariant::QVariant((QVariant *)&local_28,(QVariant *)param_4[2]);
    SetupView::refreshView4SettingChange
              (param_1,&local_2c,(QVariant *)&local_28,*(undefined4 *)param_4[3]);
LAB_000a4932:
    QVariant::~QVariant((QVariant *)&local_28);
    QString::~QString((QString *)&local_2c);
    break;
  // 从参数表取出多项参数传给 setupItemClicked。
  case 8:
    puVar1 = (undefined4 *)param_4[1];
    QVariant::QVariant((QVariant *)&local_28,(QVariant *)param_4[2]);
    SetupView::setupItemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],(QVariant *)&local_28)
    ;
    QVariant::~QVariant((QVariant *)&local_28);
    break;
  // 从参数表取出多项参数传给 setupShowCheckedLevel。
  case 9:
    local_28 = *(undefined4 *)param_4[1];
    local_24 = (int *)((undefined4 *)param_4[1])[1];
    if (local_24 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(local_24);
      QBasicAtomicOps<4>::ref<int>(local_24 + 1);
    }
    SetupView::setupShowCheckedLevel
              (param_1,(QSharedPointer<SetupItem> *)&local_28,*(undefined1 *)param_4[2]);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_28);
  }
  return;
}
