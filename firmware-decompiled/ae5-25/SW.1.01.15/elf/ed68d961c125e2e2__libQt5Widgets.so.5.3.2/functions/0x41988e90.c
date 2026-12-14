// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QEasingCurve::type、QEasingCurve::valueForProgress、NAN、progressForValue、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41988e90
// 地址：0x41988e90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41988e90(float param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar2 = QEasingCurve::type();
  if ((iVar2 < 0x1d) || (iVar2 = QEasingCurve::type(), 0x2e < iVar2)) {
    if ((0.0 <= param_1) && (param_1 <= 1.0)) {
      iVar2 = 6;
      fVar8 = 0.0;
      fVar7 = 1.0;
      fVar6 = param_1;
      do {
        fVar5 = (float)QEasingCurve::valueForProgress(fVar6);
        bVar1 = (byte)(((uint)(param_1 == fVar5) << 0x1e) >> 0x18);
        cVar4 = -((char)((byte)(((uint)(param_1 < fVar5) << 0x1f) >> 0x18) | bVar1) >> 7);
        if ((bool)(bVar1 >> 6) || (bool)cVar4 != (NAN(param_1) || NAN(fVar5))) {
          if (cVar4 == '\0') break;
          fVar7 = fVar6;
        }
        else {
          fVar8 = fVar6;
        }
        iVar2 = iVar2 + -1;
        fVar6 = (fVar8 + fVar7) * 0.5;
      } while (iVar2 != 0);
      param_1 = fVar6;
    }
  }
  else {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -0x54;
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/util/qscroller.cpp";
    local_30 = "qreal progressForValue(const QEasingCurve&, qreal)";
    local_2c = "default";
    uVar3 = QEasingCurve::type();
    QMessageLogger::warning
              (local_3c,
               "progressForValue(): QEasingCurves of type %d do not have an inverse, since they are not injective."
               ,uVar3);
  }
  return param_1;
}
