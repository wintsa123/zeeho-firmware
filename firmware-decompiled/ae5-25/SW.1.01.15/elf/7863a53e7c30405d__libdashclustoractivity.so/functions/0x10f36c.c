// 功能：FnClickDialog：显示 FN。
// 名称：showFN
// 地址：0x10f36c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::showFN() */

void __thiscall FnClickDialog::showFN(FnClickDialog *this)

{
  int *piVar1;
  int iVar2;
  QDebug *this_00;
  int iVar3;
  undefined4 uVar4;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (3 < *(int *)(this + 0x38)) {
    return;
  }
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  refreshCloseTimer(this);
  iVar3 = *(int *)(this + 0x90);
  if (iVar3 == 1) {
    autoLightHide();
    iVar2 = Api_BtPhone::getCurrentVolume();
    local_28 = 0x139;
    local_24 = "../../../baseview/fnclickdialog.cpp";
    local_20 = "void FnClickDialog::showFN()";
    local_1c = "default";
    local_2c = iVar3;
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"showFN:volume:");
    QDebug::operator<<(this_00,iVar2);
    QDebug::~QDebug(aQStack_30);
    if ((iVar2 != -1) && (iVar2 < 0x10)) {
      QWidget::setGeometry(*(int *)(this + 0x50),*(int *)(this + 0x24),*(int *)(this + 0x28),0x50);
      QWidget::show();
      QWidget::show();
      QProgressBar::setValue(*(int *)(this + 0x80));
      goto LAB_0010f44a;
    }
LAB_0010f3a0:
    iVar3 = *(int *)(this + 0x90) + 1;
LAB_0010f3a6:
    *(int *)(this + 0x90) = iVar3;
    showFN(this);
    return;
  }
  if (iVar3 == 2) {
    updataVolumeHide();
    iVar3 = 0;
    if (this[0x45] != (FnClickDialog)0x0) {
      QWidget::setGeometry
                (*(int *)(this + 0x50),*(int *)(this + 0x30),*(int *)(this + 0x28),
                 *(int *)(this + 0x40));
      QWidget::show();
      QWidget::show();
      changeHandlebar(this);
      return;
    }
    goto LAB_0010f3a6;
  }
  if (iVar3 != 0) {
    return;
  }
  handlebarHide(this);
  if (this[0x44] == (FnClickDialog)0x0) goto LAB_0010f3a0;
  uVar4 = 0x90;
  QWidget::setGeometry
            (*(int *)(this + 0x50),*(int *)(this + 0x2c),*(int *)(this + 0x28),*(int *)(this + 0x3c)
            );
  QWidget::show();
  local_2c = 1;
  local_28 = 0x124;
  local_24 = "../../../baseview/fnclickdialog.cpp";
  local_20 = "void FnClickDialog::showFN()";
  local_1c = "default";
  QMessageLogger::debug();
  piVar1 = (int *)QDebug::operator<<(aQStack_38,"showFN:ipcModule:");
  local_34 = *piVar1;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<(aQStack_30,(QDebug *)&local_34,*(undefined4 *)(this + 0x18),local_34,uVar4);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  if (*(int *)(this + 0x18) == 0) {
LAB_0010f456:
    autoLightOff();
  }
  else {
    IpcModule::get_ipc_setItem2();
    if ((char)local_28 != '\0') goto LAB_0010f456;
    autoLightOn();
  }
  QWidget::show();
  QWidget::show();
LAB_0010f44a:
  QWidget::show();
  return;
}
