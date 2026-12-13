// 功能：功能未能确认；可见对 QTransform::type、glyph_metrics_t::transformed 的调用。
// 名称：boundingBox
// 地址：0x41b0cad0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::boundingBox(unsigned int, QTransform const&) */

uint QFontEngine::boundingBox(uint param_1,QTransform *param_2)

{
  int iVar1;
  QTransform *in_r3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  (**(code **)(*(int *)param_2 + 0x70))(&local_28);
  iVar1 = QTransform::type(in_r3);
  if (iVar1 < 2) {
    *(undefined4 *)param_1 = local_28;
    *(undefined4 *)(param_1 + 4) = uStack_24;
    *(undefined4 *)(param_1 + 8) = uStack_20;
    *(undefined4 *)(param_1 + 0xc) = uStack_1c;
    *(undefined4 *)(param_1 + 0x10) = local_18;
    *(undefined4 *)(param_1 + 0x14) = uStack_14;
  }
  else {
    glyph_metrics_t::transformed((QTransform *)param_1);
  }
  return param_1;
}
