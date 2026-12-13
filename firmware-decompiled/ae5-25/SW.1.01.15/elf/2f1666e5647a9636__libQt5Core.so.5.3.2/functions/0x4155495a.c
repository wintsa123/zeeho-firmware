// 功能：QFile：设置 FileName。
// 名称：setFileName
// 地址：0x4155495a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::setFileName(QString const&) */

void __thiscall QFile::setFileName(QFile *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [4];
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 != 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '?';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
    local_20 = "void QFile::setFileName(const QString&)";
    local_1c = "default";
    (**(code **)(*(int *)this + 0x70))(auStack_34,this);
    FUN_414d7b6e(&local_30,auStack_34);
    QMessageLogger::warning
              (local_2c,"QFile::setFileName: File (%s) is already opened",
               *(int *)(local_30 + 0xc) + local_30);
    FUN_414d7bbc(&local_30);
    FUN_414d7bdc(auStack_34);
    (**(code **)(*(int *)this + 0x38))(this);
  }
  if (*(int **)(iVar2 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x80) + 4))();
    *(undefined4 *)(iVar2 + 0x80) = 0;
  }
  QString::operator=((QString *)(iVar2 + 0xb4),param_1);
  return;
}
