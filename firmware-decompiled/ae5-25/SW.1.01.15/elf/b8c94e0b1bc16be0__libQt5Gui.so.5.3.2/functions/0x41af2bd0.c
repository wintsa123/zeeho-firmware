// 功能：功能未能确认；可见对 cacheKey、QImagePixmapCleanupHooks::executeImageHooks 的调用。
// 名称：detach
// 地址：0x41af2bd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::detach() */

void __thiscall QImage::detach(QImage *this)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  QRect aQStack_20 [12];
  undefined4 local_14;

  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    if (((int)((uint)*(byte *)(piVar1 + 0x10) << 0x1c) < 0) && (*piVar1 == 1)) {
      lVar3 = cacheKey(this);
      QImagePixmapCleanupHooks::executeImageHooks(lVar3);
    }
    if ((**(int **)(this + 0xc) != 1) ||
       ((int)((uint)*(byte *)(*(int **)(this + 0xc) + 0x10) << 0x1e) < 0)) {
      copy(aQStack_20);
      uVar2 = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0xc) = local_14;
      local_14 = uVar2;
      ~QImage((QImage *)aQStack_20);
    }
    *(int *)(*(int *)(this + 0xc) + 0x2c) = *(int *)(*(int *)(this + 0xc) + 0x2c) + 1;
  }
  return;
}
