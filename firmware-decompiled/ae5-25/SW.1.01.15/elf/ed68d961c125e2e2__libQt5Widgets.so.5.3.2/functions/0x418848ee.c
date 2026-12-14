// 功能：实现 changeEvent：处理相关业务逻辑；调用 QWidget::changeEvent、update、QAccessible::updateAccessibility、QGuiApplication::desktopSettingsAware、QCoreApplication::closingDown，操作全局量 PTR_LAB_4188a88a_1_41a2868c，根据条件分支处理，读写参数对象字段。
// 名称：changeEvent
// 地址：0x418848ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::changeEvent(QEvent*) */

void __thiscall QWidget::changeEvent(QWidget *this,QEvent *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined **local_28;
  undefined4 local_24;
  QWidget *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 == 0x62) {
    update(this);
    local_1c = 0xffffffff;
    local_28 = &PTR_LAB_4188a88a_1_41a2868c;
    local_18 = 1;
    uStack_14 = 0;
    local_24 = 0x800a;
    local_20 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
    return;
  }
  if (uVar1 < 99) {
    if (uVar1 == 0x27) {
      update(this);
      return;
    }
    if (uVar1 != 0x61) {
      return;
    }
  }
  else if (uVar1 != 100) {
    if (uVar1 != 0xd2) {
      return;
    }
    iVar3 = QGuiApplication::desktopSettingsAware();
    if (iVar3 == 0) {
      return;
    }
    if (*(char *)(*(int *)(this + 0x14) + 8) == '\x11') {
      return;
    }
    if (QCoreApplication::self == 0) {
      return;
    }
    iVar3 = QCoreApplication::closingDown();
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_418739be(this,0x42);
    if (iVar3 != 0) {
      piVar2 = (int *)QApplication::style();
      (**(code **)(*piVar2 + 0x34))(piVar2,this);
    }
    iVar3 = FUN_418739be(this,0x42);
    if (iVar3 != 0) {
      piVar2 = (int *)QApplication::style();
      (**(code **)(*piVar2 + 0x30))(piVar2,this);
    }
    QEvent::QEvent((QEvent *)&local_28,100);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_28);
    iVar3 = isVisible(this);
    if (iVar3 != 0) {
      update(this);
    }
    QEvent::~QEvent((QEvent *)&local_28);
    return;
  }
  iVar3 = *(int *)(this + 4);
  update(this);
  updateGeometry(this);
  if (*(int **)(iVar3 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x50) + 0x30))();
  }
  return;
}
