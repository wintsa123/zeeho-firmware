// 功能：实现 seek：处理相关业务逻辑；调用 QFileDevice::seek、QIODevice::isOpen、QMessageLogger::warning、FUN_415568ca、QIODevice::seek，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：seek
// 地址：0x4155639a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::seek(long long) */

int QFileDevice::seek(longlong param_1)

{
  QIODevice *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  this = (QIODevice *)param_1;
  iVar3 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen(this);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x1a7;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfiledevice.cpp";
    local_20 = "virtual bool QFileDevice::seek(qint64)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QFileDevice::seek: IODevice is not open");
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_415568ca(iVar3);
    iVar1 = 0;
    if (iVar2 != 0) {
      uVar4 = (**(code **)(**(int **)(iVar3 + 0x80) + 0x20))();
      if (((int)uVar4 == 0) ||
         (iVar1 = QIODevice::seek(CONCAT44((int)((ulonglong)uVar4 >> 0x20),this)), iVar1 == 0)) {
        iVar1 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar3 + 0x80));
        if (iVar1 == 8) {
          iVar1 = 0xb;
        }
        QAbstractFileEngine::errorString();
        *(int *)(iVar3 + 0xac) = iVar1;
        QString::operator=((QString *)(iVar3 + 0x44),(QString *)&local_2c);
        iVar1 = 0;
        FUN_414d7bdc((QString *)&local_2c);
      }
      else {
        unsetError();
      }
    }
  }
  return iVar1;
}
