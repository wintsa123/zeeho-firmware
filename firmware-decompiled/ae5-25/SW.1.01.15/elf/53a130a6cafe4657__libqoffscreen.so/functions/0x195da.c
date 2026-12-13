// 功能：功能未能确认；可见对 QImage::isNull、QRegion::rects 的调用。
// 名称：FUN_000195da
// 地址：0x195da
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000195da(int param_1,QArrayData *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_3;
  uStack_1c = param_4;
  iVar2 = QImage::isNull();
  if (iVar2 == 0) {
    QRegion::rects();
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_2 + 4) <= iVar2) break;
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      local_20 = param_3;
      uStack_1c = param_4;
      qt_scrollRectInImage
                ((QImage *)(param_1 + 0xc),(QRect *)(param_2 + *(int *)(param_2 + 0xc) + iVar1),
                 (QPoint *)&local_20);
    }
    iVar2 = FUN_00019460();
    if (iVar2 == 0) {
      QArrayData::deallocate(param_2,0x10,4);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
