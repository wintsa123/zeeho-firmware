// 功能：功能未能确认；可见对 QMessageLogger::warning、QAbstractFileEngine::error 的调用。
// 名称：flush
// 地址：0x41555efc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::flush() */

int __thiscall QFileDevice::flush(QFileDevice *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar3 = *(int *)(this + 4);
  piVar4 = *(int **)(iVar3 + 0x80);
  if (piVar4 == (int *)0x0) {
    local_34 = 1;
    uStack_30 = 0x127;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfiledevice.cpp";
    local_28 = "bool QFileDevice::flush()";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,"QFileDevice::flush: No file engine. Is IODevice open?");
    iVar2 = 0;
  }
  else {
    if ((*(int *)(iVar3 + 0x90) != 0) || (*(int *)(iVar3 + 0x8c) != 0)) {
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar5 = *(int *)(iVar3 + 0x98);
      if (*(int *)(iVar2 + 0xc) == *(int *)(iVar2 + 8)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
        iVar2 = iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar3 + 0x88);
      }
      iVar1 = FUN_41556640(iVar3 + 0x84);
      lVar6 = (**(code **)(*piVar4 + 0x84))(piVar4,iVar2,iVar1,iVar1 >> 0x1f);
      if ((int)(uint)((int)lVar6 == 0) <= (int)((ulonglong)lVar6 >> 0x20)) {
        FUN_41556824(iVar3 + 0x84,(int)lVar6);
      }
      if (lVar6 != iVar5) {
        iVar2 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar3 + 0x80));
        if (iVar2 == 8) {
          iVar2 = 2;
        }
        QAbstractFileEngine::errorString();
        *(int *)(iVar3 + 0xac) = iVar2;
        QString::operator=((QString *)(iVar3 + 0x44),(QString *)&local_34);
        FUN_414d7bdc((QString *)&local_34);
        return 0;
      }
    }
    iVar2 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x10))();
    if (iVar2 == 0) {
      iVar5 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar3 + 0x80));
      if (iVar5 == 8) {
        iVar5 = 2;
      }
      QAbstractFileEngine::errorString();
      *(int *)(iVar3 + 0xac) = iVar5;
      QString::operator=((QString *)(iVar3 + 0x44),(QString *)&local_34);
      FUN_414d7bdc((QString *)&local_34);
    }
  }
  return iVar2;
}
