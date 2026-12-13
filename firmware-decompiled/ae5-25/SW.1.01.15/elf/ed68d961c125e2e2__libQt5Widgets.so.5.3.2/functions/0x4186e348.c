// 功能：QActionGroup：设置 启用状态。
// 名称：setEnabled
// 地址：0x4186e348
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::setEnabled(bool) */

void __thiscall QActionGroup::setEnabled(QActionGroup *this,bool param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x4c) = *(byte *)(iVar2 + 0x4c) & 0xfd | param_1 << 1;
  for (piVar1 = (int *)(*(int *)(iVar2 + 0x40) + 0x10 + *(int *)(*(int *)(iVar2 + 0x40) + 8) * 4);
      piVar1 != (int *)(*(int *)(iVar2 + 0x40) + 0x10 + *(int *)(*(int *)(iVar2 + 0x40) + 0xc) * 4);
      piVar1 = piVar1 + 1) {
    if ((*(byte *)(*(int *)((QAction *)*piVar1 + 4) + 0x80) & 2) == 0) {
      QAction::setEnabled((QAction *)*piVar1,param_1);
      *(byte *)(*(int *)(*piVar1 + 4) + 0x80) = *(byte *)(*(int *)(*piVar1 + 4) + 0x80) & 0xfd;
    }
  }
  return;
}
