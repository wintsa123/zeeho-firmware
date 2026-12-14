// 功能：实现 parentWidget：处理相关业务逻辑；调用 QAction::parentWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：parentWidget
// 地址：0x4186d258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::parentWidget() const */

void __thiscall QAction::parentWidget(QAction *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  do {
    if (*(int *)(iVar1 + 8) == 0) {
      return;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  } while (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f));
  return;
}
