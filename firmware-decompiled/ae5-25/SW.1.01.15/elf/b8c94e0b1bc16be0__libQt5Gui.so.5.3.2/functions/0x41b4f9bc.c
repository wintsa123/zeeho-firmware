// 功能：实现 alphaMapForGlyph：处理相关业务逻辑；调用 QRawFont::alphaMapForGlyph、QImage::QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alphaMapForGlyph
// 地址：0x41b4f9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::alphaMapForGlyph(unsigned int, QRawFont::AntialiasingType, QTransform const&) const */

QRawFont * __thiscall
QRawFont::alphaMapForGlyph(QRawFont *this,undefined4 *param_1,undefined4 param_3,int param_4)

{
  int iVar1;
  code *pcVar2;

  if (*(int **)*param_1 == (int *)0x0) {
    QImage::QImage((QImage *)this);
  }
  else {
    iVar1 = **(int **)*param_1;
    if (param_4 == 1) {
      pcVar2 = *(code **)(iVar1 + 0x50);
    }
    else {
      pcVar2 = *(code **)(iVar1 + 0x4c);
    }
    (*pcVar2)();
  }
  return this;
}
