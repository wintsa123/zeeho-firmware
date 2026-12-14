// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QColor::invalidate、QBrush::QBrush、QPalette::setBrush、QBrush::~QBrush，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，包含循环遍历。
// 名称：FUN_41aeb7f0
// 地址：0x41aeb7f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aeb7f0(QDataStream *param_1,QPalette *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  QBrush aQStack_3c [4];
  QColor aQStack_38 [20];

  pcVar1 = "";
  do {
    QColor::invalidate(aQStack_38);
    operator>>(param_1,aQStack_38);
    pcVar2 = pcVar1 + 4;
    uVar3 = *(undefined4 *)pcVar1;
    QBrush::QBrush(aQStack_3c,aQStack_38,1);
    QPalette::setBrush(param_2,param_3,uVar3,aQStack_3c);
    QBrush::~QBrush(aQStack_3c);
    pcVar1 = pcVar2;
  } while (pcVar2 !=
           "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/include/QtCore/5.3.2/QtCore/private/../../../../../src/corelib/kernel/qvariant_p.h"
          );
  return;
}
