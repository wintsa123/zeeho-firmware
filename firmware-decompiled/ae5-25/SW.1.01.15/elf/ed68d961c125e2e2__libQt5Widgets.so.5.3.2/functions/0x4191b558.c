// 功能：功能未能确认；可见对 reset 的调用。
// 名称：cancel
// 地址：0x4191b558
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::cancel() */

void __thiscall QProgressDialog::cancel(QProgressDialog *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined1 *)(iVar1 + 0x182) = 1;
  reset(this);
  *(undefined1 *)(iVar1 + 0x165) = 1;
  *(undefined1 *)(iVar1 + 0x182) = 0;
  return;
}
