// 功能：实现 forceShow：处理相关业务逻辑；调用 QProgressDialog::forceShow、QTimer::stop、QWidget::show，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：forceShow
// 地址：0x4191b722
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::forceShow() */

void __thiscall QProgressDialog::forceShow(QProgressDialog *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTimer::stop();
  if ((*(char *)(iVar1 + 0x164) == '\0') && (*(char *)(iVar1 + 0x165) == '\0')) {
    QWidget::show((QWidget *)this);
    *(undefined1 *)(iVar1 + 0x164) = 1;
  }
  return;
}
