// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bc7d24，根据条件分支处理。
// 名称：operator<<
// 地址：0x41aeb5cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPalette const&) */

QDataStream * operator<<(QDataStream *param_1,QPalette *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;

  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 1) {
      piVar3 = &DAT_41bc7d24;
      do {
        piVar4 = piVar3 + 1;
        operator<<(param_1,(QColor *)(*(int *)(*(int *)param_2 + (*piVar3 + iVar2 + 1) * 4) + 8));
        piVar3 = piVar4;
      } while (piVar4 != (int *)
                         "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/include/QtCore/5.3.2/QtCore/private/../../../../../src/corelib/kernel/qvariant_p.h"
              );
    }
    else {
      if (iVar1 < 4) {
        iVar1 = 0xe;
      }
      else if (iVar1 < 10) {
        iVar1 = 0x11;
      }
      else {
        iVar1 = 0x14;
      }
      iVar5 = iVar2 << 2;
      do {
        iVar5 = iVar5 + 4;
        operator<<(param_1,(QBrush *)(*(int *)param_2 + iVar5));
      } while (iVar5 != (iVar1 + iVar2) * 4);
    }
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != 0x3c);
  return param_1;
}
