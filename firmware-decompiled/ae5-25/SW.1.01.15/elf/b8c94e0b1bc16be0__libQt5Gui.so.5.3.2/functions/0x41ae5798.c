// 功能：功能未能确认；可见对 destroy、setVisible 的调用。
// 名称：destroy
// 地址：0x41ae5798
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::destroy() */

void __thiscall QWindow::destroy(QWindow *this)

{
  QWindow *pQVar1;
  int iVar2;
  int iVar3;
  int local_28;
  QWindow *local_24 [2];

  iVar2 = *(int *)(this + 4);
  FUN_41ae40d8(&local_28,iVar2 + 0xc);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= iVar3) break;
    pQVar1 = *(QWindow **)(local_28 + (*(int *)(local_28 + 8) + iVar3) * 4 + 0x10);
    if ((int)((uint)*(byte *)(*(int *)(pQVar1 + 4) + 0x10) << 0x19) < 0) {
      local_24[0] = pQVar1;
      FUN_41ae3ac0(&QGuiApplicationPrivate::window_list,local_24);
      destroy(local_24[0]);
    }
    iVar3 = iVar3 + 1;
  }
  setVisible(this,false);
  if (*(int **)(iVar2 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x4c) + 4))();
  }
  *(undefined2 *)(iVar2 + 0x7c) = 1;
  *(undefined1 *)(iVar2 + 0x51) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  FUN_41ad784e(&local_28);
  return;
}
