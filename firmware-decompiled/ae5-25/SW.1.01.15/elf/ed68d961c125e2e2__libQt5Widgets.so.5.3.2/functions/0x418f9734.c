// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::mouseButtons、FUN_418f89e0、FUN_418fa900、FUN_418739be、FUN_418f7a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f9734
// 地址：0x418f9734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f9734(int param_1)

{
  int iVar1;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  if (((*(int *)(param_1 + 0x104) != -1) && (*(char *)(param_1 + 0x151) != '\0')) &&
     (iVar1 = QGuiApplication::mouseButtons(), iVar1 == 0)) {
    FUN_418f89e0(param_1,*(undefined4 *)(param_1 + 0x104));
    iVar1 = FUN_418fa900(param_1,*(undefined4 *)(param_1 + 0x104));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
    }
  }
  iVar1 = FUN_418739be(this,0xf);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x10c) = 1;
    return;
  }
  FUN_418f7a80(param_1);
  FUN_418f84da(param_1,*(undefined4 *)(param_1 + 0x100));
  QWidget::update(this);
  QWidget::updateGeometry(this);
  return;
}
