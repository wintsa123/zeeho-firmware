// 功能：QrScene：初始化 ui。
// 名称：init_ui
// 地址：0x41eab6b0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::init_ui() */

void __thiscall QrScene::init_ui(QrScene *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x25;
  local_1c = "qrcode/qrscene.cpp";
  local_18 = "void QrScene::init_ui()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[qrscene]");
  QDebug::operator<<(pQVar1,"init_ui");
  QDebug::~QDebug(aQStack_28);
  init_ui_font(this);
  init_ui_bg();
  return;
}
