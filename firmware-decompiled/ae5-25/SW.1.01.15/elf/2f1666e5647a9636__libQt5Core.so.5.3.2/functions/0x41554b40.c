// 功能：实现 link：处理相关业务逻辑；调用 QFile::link、QMessageLogger::warning、QFileInfo::QFileInfo、QFileInfo::absoluteFilePath、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：link
// 地址：0x41554b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::link(QString const&) */

int __thiscall QFile::link(QFile *this,QString *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  QFileInfo aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  piVar3 = *(int **)(this + 4);
  if (*(int *)(piVar3[0x2d] + 4) == 0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x42;
    local_34[5] = '\x02';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
    local_28 = "bool QFile::link(const QString&)";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QFile::link: Empty or null file name");
    iVar2 = 0;
  }
  else {
    QFileInfo::QFileInfo(aQStack_38,param_1);
    piVar1 = (int *)(**(code **)(*piVar3 + 0x14))(piVar3);
    pcVar4 = *(code **)(*piVar1 + 0x38);
    QFileInfo::absoluteFilePath();
    iVar2 = (*pcVar4)(piVar1,local_34);
    FUN_414d7bdc(local_34);
    if (iVar2 == 0) {
      QAbstractFileEngine::errorString();
      FUN_41555b04(piVar3,10,local_34);
      FUN_414d7bdc(local_34);
    }
    else {
      QFileDevice::unsetError();
    }
    QFileInfo::~QFileInfo(aQStack_38);
  }
  return iVar2;
}
