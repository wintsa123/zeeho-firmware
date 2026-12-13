// 功能：读取 QImage 的颜色。
// 名称：color
// 地址：0x41af0eba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::color(int) const */

undefined4 __thiscall QImage::color(QImage *this,int param_1)

{
  int iVar1;

  if (*(int *)(this + 0xc) == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(*(int *)(this + 0xc) + 0x18);
  return *(undefined4 *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
}
