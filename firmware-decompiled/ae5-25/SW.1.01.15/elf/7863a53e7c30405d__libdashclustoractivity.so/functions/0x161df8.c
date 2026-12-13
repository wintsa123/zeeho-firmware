// 功能：功能未能确认；可见对 QTimer::stop、QMessageLogger::debug 的调用。
// 名称：slot_timeout
// 地址：0x161df8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_timeout() */

void __thiscall Upgrade::slot_timeout(Upgrade *this)

{
  float fVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(float *)(this + 0xb0) < 1.0) {
    fVar1 = *(float *)(this + 0xb0) + 0.02;
    if (1.0 <= fVar1) {
      *(undefined4 *)(this + 0xb0) = 0x3f800000;
      if (-1 < *(int *)(this + 0xbc)) {
        QTimer::stop();
      }
    }
    else {
      *(float *)(this + 0xb0) = fVar1;
    }
    local_24 = 1;
    uStack_20 = 0x2d2;
    local_1c = "../Menu/Upgrade/upgrade.cpp";
    local_18 = "void Upgrade::slot_timeout()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_alpha=");
    QTextStream::operator<<(*(QTextStream **)pQVar2,*(float *)(this + 0xb0));
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_timeout");
    QDebug::operator<<(pQVar2,0x2d2);
  }
  else {
    *(undefined4 *)(this + 0xb0) = 0x3f800000;
    if (-1 < *(int *)(this + 0xbc)) {
      QTimer::stop();
    }
    local_24 = 1;
    uStack_20 = 0x2ca;
    local_1c = "../Menu/Upgrade/upgrade.cpp";
    local_18 = "void Upgrade::slot_timeout()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_alpha=");
    QTextStream::operator<<(*(QTextStream **)pQVar2,*(float *)(this + 0xb0));
    pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_timeout");
    QDebug::operator<<(pQVar2,0x2ca);
  }
  QDebug::~QDebug(aQStack_28);
  QWidget::update();
  return;
}
