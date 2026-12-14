// 功能：实现 qDrawShadePanel：处理相关业务逻辑；调用 QMessageLogger::warning、FUN_41897a24、FUN_41897a1c、FUN_41897a2c、QPalette::brush，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：qDrawShadePanel
// 地址：0x41897682
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* qDrawShadePanel(QPainter*, int, int, int, int, QPalette const&, bool, int, QBrush const*) */

void qDrawShadePanel(QPainter *param_1,int param_2,int param_3,int param_4,int param_5,
                    QPalette *param_6,bool param_7,int param_8,QBrush *param_9)

{
  int *piVar1;
  QPen *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  QPen aQStack_70 [4];
  uint *local_6c;
  uint *puStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined2 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined2 local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  if ((param_4 != 0) && (param_5 != 0)) {
    if ((param_4 < 1) || ((param_5 < 1 || (param_8 < 0)))) {
      local_44 = (char *)0x1;
      local_40 = (char *)0x13b;
      local_3c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qdrawutil.cpp";
      local_38 =
      "void qDrawShadePanel(QPainter*, int, int, int, int, const QPalette&, bool, int, const QBrush*)"
      ;
      local_34 = "default";
      QMessageLogger::warning((char *)&local_44,"qDrawShadePanel: Invalid parameters");
    }
    piVar1 = (int *)FUN_41897a24(param_6);
    iVar4 = *piVar1;
    local_64 = *(undefined4 *)(iVar4 + 8);
    local_60 = *(undefined4 *)(iVar4 + 0xc);
    uStack_5c = *(undefined4 *)(iVar4 + 0x10);
    local_58 = (undefined2)*(undefined4 *)(iVar4 + 0x14);
    piVar1 = (int *)FUN_41897a1c(param_6);
    iVar4 = *piVar1;
    local_54 = *(undefined4 *)(iVar4 + 8);
    local_50 = *(undefined4 *)(iVar4 + 0xc);
    uStack_4c = *(undefined4 *)(iVar4 + 0x10);
    local_48 = (undefined2)*(undefined4 *)(iVar4 + 0x14);
    if (param_9 != (QBrush *)0x0) {
      iVar4 = QColor::operator==((QColor *)(*(int *)param_9 + 8),(QColor *)&local_64);
      if (iVar4 != 0) {
        piVar1 = (int *)FUN_41897a2c(param_6);
        QColor::operator=((QColor *)&local_64,(QColor *)(*piVar1 + 8));
      }
      iVar4 = QColor::operator==((QColor *)(*(int *)param_9 + 8),(QColor *)&local_54);
      if (iVar4 != 0) {
        piVar1 = (int *)QPalette::brush(param_6,4,3);
        QColor::operator=((QColor *)&local_54,(QColor *)(*piVar1 + 8));
      }
    }
    pQVar2 = (QPen *)QPainter::pen();
    QPen::QPen(aQStack_70,pQVar2);
    local_6c = &QArrayData::shared_null;
    if ((int)(_translated & 0x7fffffff) < param_8 * 2) {
      FUN_41897b3c(&local_6c,_operator__,param_8 * 2,0);
    }
    if (*local_6c < 2) {
      *(byte *)((int)local_6c + 0xb) = *(byte *)((int)local_6c + 0xb) | 0x80;
    }
    iVar6 = 0;
    QPainter::setPen((QColor *)param_1);
    iVar4 = param_4 + param_2;
    while( true ) {
      iVar3 = (iVar4 + -2) - iVar6;
      iVar5 = param_3 + iVar6;
      if (param_8 <= iVar6) break;
      iVar6 = iVar6 + 1;
      local_40 = (char *)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = (char *)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = (char *)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = local_40;
      FUN_41897c5c();
    }
    if (param_8 < 0) {
      iVar6 = param_3;
    }
    else {
      iVar6 = param_3 + param_8;
    }
    iVar5 = param_5 + param_3;
    iVar3 = 0;
    while( true ) {
      if (param_8 <= iVar3) break;
      local_44 = (char *)VectorSignedToFloat(param_2 + iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_40 = (char *)VectorSignedToFloat(iVar5 + -2,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = (char *)VectorSignedToFloat(iVar6 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = local_44;
      FUN_41897c5c();
      iVar3 = iVar3 + 1;
    }
    FUN_41897a34(param_1);
    puStack_68 = local_6c;
    local_6c = &QArrayData::shared_null;
    FUN_41897d16(&local_44,&local_6c);
    FUN_41897a6e(&local_44);
    FUN_41897a6e(&puStack_68);
    iVar6 = 0;
    QPainter::setPen((QColor *)param_1);
    while( true ) {
      iVar3 = (iVar5 + -1) - iVar6;
      if (param_8 <= iVar6) break;
      local_44 = (char *)VectorSignedToFloat(param_2 + iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = iVar6 + 1;
      local_40 = (char *)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = (char *)VectorSignedToFloat(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = local_40;
      FUN_41897c5c();
    }
    iVar6 = 0;
    while( true ) {
      iVar3 = iVar6 + param_3;
      if (param_8 <= iVar6) break;
      local_44 = (char *)VectorSignedToFloat((iVar4 + -1) - iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = iVar6 + 1;
      local_40 = (char *)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_38 = (char *)VectorSignedToFloat((iVar5 - param_8) + -1,(byte)(in_fpscr >> 0x16) & 3);
      local_3c = local_44;
      FUN_41897c5c(&local_6c);
    }
    FUN_41897a34(param_1,&local_6c);
    if (param_9 != (QBrush *)0x0) {
      local_44 = (char *)(param_2 + param_8);
      local_40 = (char *)(param_8 + param_3);
      local_3c = local_44 + param_4 + param_8 * -2 + -1;
      local_38 = local_40 + param_5 + param_8 * -2 + -1;
      QPainter::fillRect((QRect *)param_1,(QBrush *)&local_44);
    }
    QPainter::setPen((QPen *)param_1);
    FUN_41897a6e(&local_6c);
    QPen::~QPen(aQStack_70);
  }
  return;
}
