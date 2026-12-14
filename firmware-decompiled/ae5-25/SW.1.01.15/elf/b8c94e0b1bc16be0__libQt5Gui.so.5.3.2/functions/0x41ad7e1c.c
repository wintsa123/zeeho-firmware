// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae6cea、QPixmap::depth、QPixmap::size、operator_new、FUN_41ad7e00，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bfa920，根据条件分支处理。
// 名称：FUN_41ad7e1c
// 地址：0x41ad7e1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ad7e1c(QPixmap *param_1,QPixmap *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  QPixmap *pQVar4;
  undefined2 uVar5;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  iVar2 = QPixmap::depth(param_1);
  if ((iVar2 == 1) && (iVar2 = QPixmap::depth(param_2), iVar2 == 1)) {
    QPixmap::size();
    QPixmap::size();
    if ((local_44 == local_3c) && (local_40 == local_38)) {
      piVar3 = operator_new(0x2c);
      FUN_41ad7e00(piVar3,0);
      pQVar4 = operator_new(0x18);
      QPixmap::QPixmap(pQVar4,param_1);
      piVar3[2] = (int)pQVar4;
      *(undefined ***)pQVar4 = &PTR__QBitmap_41bf1720;
      pQVar4 = operator_new(0x18);
      QPixmap::QPixmap(pQVar4,param_2);
      *(undefined ***)pQVar4 = &PTR__QBitmap_41bf1720;
      piVar3[3] = (int)pQVar4;
      piVar3[1] = 0x18;
      if (param_3 < 0) {
        iVar2 = QPixmap::width(param_1);
        uVar5 = (undefined2)((uint)((iVar2 - (iVar2 >> 0x1f)) * 0x8000) >> 0x10);
      }
      else {
        uVar5 = (undefined2)param_3;
      }
      *(undefined2 *)(piVar3 + 10) = uVar5;
      if (param_4 < 0) {
        iVar2 = QPixmap::height(param_1);
        uVar5 = (undefined2)((uint)((iVar2 - (iVar2 >> 0x1f)) * 0x8000) >> 0x10);
      }
      else {
        uVar5 = (undefined2)param_4;
      }
      *(undefined2 *)((int)piVar3 + 0x2a) = uVar5;
      return piVar3;
    }
  }
  local_3c = 1;
  local_38 = 0x52;
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qcursor_qpa.cpp";
  local_30 = "static QCursorData* QCursorData::setBitmap(const QBitmap&, const QBitmap&, int, int)";
  local_2c = "default";
  QMessageLogger::warning
            ((char *)&local_3c,"QCursor: Cannot create bitmap cursor; invalid bitmap(s)");
  piVar3 = DAT_41bfa924;
  do {
    ExclusiveAccess(DAT_41bfa924);
    bVar1 = (bool)hasExclusiveAccess(DAT_41bfa924);
  } while (!bVar1);
  *DAT_41bfa924 = *DAT_41bfa924 + 1;
  return piVar3;
}
