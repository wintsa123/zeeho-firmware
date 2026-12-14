// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 QOffscreenSurface::destroy、QWindow::destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：destroy
// 地址：0x41ae68bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::destroy() */

void __thiscall QOffscreenSurface::destroy(QOffscreenSurface *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int **)(iVar1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x44) + 4))();
  }
  *(undefined4 *)(iVar1 + 0x44) = 0;
  if (*(QWindow **)(iVar1 + 0x48) != (QWindow *)0x0) {
    QWindow::destroy(*(QWindow **)(iVar1 + 0x48));
    if (*(int **)(iVar1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x48) + 0x10))();
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
  }
  return;
}
