// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876bae、QWidget::isEnabled、QWidget::setEnabled、QWidget::setAttribute、FUN_418739be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418de180
// 地址：0x418de180
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418de180(int param_1,Data *param_2,undefined4 param_3)

{
  int iVar1;
  QWidget *this;
  int iVar2;
  Data *local_14;

  iVar2 = 0;
  local_14 = param_2;
  FUN_41876bae(&local_14,*(int *)(*(int *)(param_1 + 4) + 4) + 0xc,param_3,*(int *)(param_1 + 4),
               param_1);
  while( true ) {
    if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar2) break;
    this = *(QWidget **)(local_14 + (*(int *)(local_14 + 8) + iVar2) * 4 + 0x10);
    if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0x10) << 0x1f) < 0) {
      if (param_2 == (Data *)0x0) {
        iVar1 = QWidget::isEnabled();
        if (iVar1 != 0) {
          QWidget::setEnabled(this,false);
          QWidget::setAttribute(this,0x20,0);
        }
      }
      else {
        iVar1 = FUN_418739be(this,0x20);
        if (iVar1 == 0) {
          QWidget::setEnabled(this,true);
        }
      }
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_4186e0b6();
  if (iVar2 == 0) {
    QListData::dispose(local_14);
  }
  return;
}
