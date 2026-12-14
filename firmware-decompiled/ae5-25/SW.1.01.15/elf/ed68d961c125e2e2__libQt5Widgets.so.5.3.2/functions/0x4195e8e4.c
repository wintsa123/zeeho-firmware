// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItemEffectSourcePrivate::pixmap、QMessageLogger::warning、FUN_4195655a、QPainter::worldTransform、QTransform::type，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4195e91e，根据条件分支处理。
// 名称：FUN_4195e8e4
// 地址：0x4195e8e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_4195e8e4(QPixmap *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint in_fpscr;
  undefined4 extraout_s0;
  int extraout_s0_00;
  float fVar8;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar10;
  undefined4 extraout_s2;
  char *extraout_s2_00;
  undefined4 extraout_s3;
  char *extraout_s3_00;
  QSize *this;
  uint uVar11;
  int local_f8;
  int iStack_f4;
  char local_e9;
  QPainter aQStack_e8 [4];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  QPixmap aQStack_c4 [24];
  QTransform aQStack_ac [44];
  int local_80;
  undefined4 local_7c;
  int local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  if ((param_2[0x16] == 0) && (param_3 == 0)) {
    local_54 = 1;
    local_50 = 0x2bb0;
    local_4c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_48 =
    "virtual QPixmap QGraphicsItemEffectSourcePrivate::pixmap(Qt::CoordinateSystem, QPoint*, QGraphicsEffect::PixmapPadMode) const"
    ;
    local_44 = "default";
    QMessageLogger::warning
              ((char *)&local_54,
               "QGraphicsEffectSource::pixmap: Not yet implemented, lacking device context");
    goto LAB_4195e91e;
  }
  iVar4 = *(int *)(*(int *)(param_2[0x15] + 4) + 0x3c);
  if (iVar4 == 0) goto LAB_4195e91e;
  uVar5 = *(undefined4 *)(iVar4 + 4);
  (**(code **)(*param_2 + 0xc))(param_2,param_3);
  local_e4 = extraout_s0;
  local_e0 = extraout_s1;
  local_dc = extraout_s2;
  local_d8 = extraout_s3;
  FUN_4195655a(&local_d4,param_2,param_3,param_5,&local_e4,&local_e9);
  if (param_4 != (int *)0x0) {
    *param_4 = local_d4;
    param_4[1] = local_d0;
  }
  if (param_3 == 0) {
    QPainter::worldTransform();
    iVar4 = QTransform::type();
    if (iVar4 < 2) goto LAB_4195e97e;
  }
  else {
LAB_4195e97e:
    if ((local_e9 != '\0') && (iVar4 = (**(code **)(*param_2 + 0x28))(param_2), iVar4 != 0)) {
      if (param_4 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc))(param_2,param_3);
        local_80 = extraout_s0_00;
        local_7c = extraout_s1_00;
        local_54 = extraout_s0_00;
        local_50 = extraout_s1_00;
        local_4c = extraout_s2_00;
        local_48 = extraout_s3_00;
        FUN_4187399e(&local_f8,&local_80);
        *param_4 = local_f8;
        param_4[1] = iStack_f4;
      }
      QGraphicsPixmapItem::pixmap();
      return param_1;
    }
  }
  if ((local_d4 <= local_cc) && (local_d0 <= local_c8)) {
    this = (QSize *)&local_54;
    local_54 = (local_cc - local_d4) + 1;
    local_50 = (local_c8 - local_d0) + 1;
    QPixmap::QPixmap(aQStack_c4,this);
    QColor::QColor((QColor *)this,0x13);
    QPixmap::fill((QColor *)aQStack_c4);
    QPainter::QPainter(aQStack_e8,(QPaintDevice *)aQStack_c4);
    if (param_2[0x16] == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = QPainter::renderHints();
    }
    QPainter::setRenderHints(aQStack_e8,uVar1,1);
    fVar10 = (float)VectorSignedToFloat(-local_d0,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(-local_d4,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::fromTranslate(fVar8,fVar10);
    if ((param_3 == 0) && (*(QTransform **)(param_2[0x16] + 8) != (QTransform *)0x0)) {
      QTransform::operator*=(aQStack_ac,*(QTransform **)(param_2[0x16] + 8));
    }
    puVar7 = (undefined4 *)param_2[0x16];
    if (puVar7 == (undefined4 *)0x0) {
      piVar2 = &local_80;
      QGraphicsItem::sceneTransform();
      QTransform::inverted((bool *)this);
      QTransform::operator*=((QTransform *)this,aQStack_ac);
      uVar9 = 0x3f800000;
      uVar11 = 1;
      uVar1 = 0;
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      piVar2 = (int *)puVar7[1];
      if (param_3 == 0) {
        uVar11 = (*(byte *)(puVar7 + 8) & 3) >> 1;
        uVar3 = *(byte *)(puVar7 + 8) & 1;
        uVar6 = puVar7[4];
        uVar9 = puVar7[7];
        uVar1 = *puVar7;
        this = (QSize *)aQStack_ac;
      }
      else {
        QTransform::inverted((bool *)this);
        QTransform::operator*=((QTransform *)this,aQStack_ac);
        puVar7 = (undefined4 *)param_2[0x16];
        uVar11 = (*(byte *)(puVar7 + 8) & 3) >> 1;
        uVar3 = *(byte *)(puVar7 + 8) & 1;
        uVar6 = puVar7[4];
        piVar2 = (int *)puVar7[1];
        uVar9 = puVar7[7];
        uVar1 = *puVar7;
      }
    }
    FUN_4196defa(uVar9,uVar5,param_2[0x15],aQStack_e8,uVar1,piVar2,0,uVar6,this,uVar3,uVar11);
    QPainter::end();
    QPixmap::QPixmap(param_1,aQStack_c4);
    QPainter::~QPainter(aQStack_e8);
    QPixmap::~QPixmap(aQStack_c4);
    return param_1;
  }
LAB_4195e91e:
  QPixmap::QPixmap(param_1);
  return param_1;
}
