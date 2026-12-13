// 功能：QFontEngine：添加 OutlineToPath。
// 名称：addOutlineToPath
// 地址：0x41b0e870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::addOutlineToPath(float, float, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngine::addOutlineToPath
          (float param_1,float param_2,QFontEngine *this,int param_3,undefined4 param_4,
          undefined4 param_6)

{
  QTransform aQStack_c6c [44];
  undefined4 local_c40;
  undefined4 local_c3c;
  undefined1 *local_c38;
  undefined1 auStack_c30 [1024];
  undefined4 local_830;
  undefined4 local_82c;
  undefined1 *local_828;
  undefined1 auStack_820 [2048];

  if (*(int *)(param_3 + 0x14) != 0) {
    local_828 = auStack_820;
    local_82c = 0;
    local_c3c = 0;
    local_c38 = auStack_c30;
    local_830 = 0x100;
    local_c40 = 0x100;
    QTransform::fromTranslate(aQStack_c6c,param_1,param_2);
    getGlyphPositions(this,param_3,aQStack_c6c,param_6,&local_c40,&local_830);
    (**(code **)(*(int *)this + 0x38))(this,local_c38,local_828,local_c3c,param_4,param_6);
    FUN_41b0fa82(&local_c40);
    FUN_41b0fa6c(&local_830);
  }
  return;
}
