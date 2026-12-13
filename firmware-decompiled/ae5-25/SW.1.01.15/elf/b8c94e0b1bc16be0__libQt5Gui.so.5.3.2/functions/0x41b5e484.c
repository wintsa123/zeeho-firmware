// 功能：功能未能确认。
// 名称：qHasPixmapTexture
// 地址：0x41b5e484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHasPixmapTexture(QBrush const&) */

undefined1 qHasPixmapTexture(QBrush *param_1)

{
  undefined1 uVar1;

  if (*(int *)(*(int *)param_1 + 4) == 0x18) {
    uVar1 = *(undefined1 *)(*(int *)param_1 + 0x58);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
