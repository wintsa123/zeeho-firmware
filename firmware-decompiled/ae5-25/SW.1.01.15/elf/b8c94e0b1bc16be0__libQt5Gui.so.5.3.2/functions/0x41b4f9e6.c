// 功能：实现 pathForGlyph：处理相关业务逻辑；调用 QRawFont::pathForGlyph、QPainterPath::QPainterPath、QPainterPath::~QPainterPath，根据条件分支处理，返回处理结果。
// 名称：pathForGlyph
// 地址：0x41b4f9e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::pathForGlyph(unsigned int) const */

uint QRawFont::pathForGlyph(uint param_1)

{
  undefined4 *in_r1;
  undefined1 local_2c [8];
  QPainterPath aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)*in_r1 == 0) {
    QPainterPath::QPainterPath((QPainterPath *)param_1);
  }
  else {
    local_20 = 0;
    uStack_1c = 0;
    QPainterPath::QPainterPath(aQStack_24);
    (**(code **)(**(int **)*in_r1 + 0x38))(*(int **)*in_r1,local_2c,&local_20,1,aQStack_24,0);
    QPainterPath::QPainterPath((QPainterPath *)param_1,aQStack_24);
    QPainterPath::~QPainterPath(aQStack_24);
  }
  return param_1;
}
