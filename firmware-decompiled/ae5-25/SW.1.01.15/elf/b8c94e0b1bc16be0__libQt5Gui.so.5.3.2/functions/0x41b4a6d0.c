// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QCss::Parser::init、FUN_41ad6a76、QFile::QFile、QFile::open、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x41b4a6d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::init(QString const&, bool) */

void __thiscall QCss::Parser::init(Parser *this,QString *param_1,bool param_2)

{
  int iVar1;
  void *pvVar2;
  QTextStream *pQVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int local_50;
  QTextStream *local_4c;
  int local_48;
  QFile aQStack_44 [8];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_50 = *(int *)param_1;
  FUN_41ad6a76();
  if (param_2) {
    QFile::QFile(aQStack_44,param_1);
    iVar1 = QFile::open(aQStack_44,1);
    if (iVar1 == 0) {
      local_3c[1] = 0x88b;
      local_3c[0] = 1;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qcssparser.cpp";
      local_30 = "void QCss::Parser::init(const QString&, bool)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar3 = local_4c;
      QString::fromUtf8_helper((char *)&local_48,0x41bce423);
      QTextStream::operator<<(pQVar3,(QString *)&local_48);
      FUN_41ad6ade((QString *)&local_48);
      if (local_4c[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_4c,' ');
      }
      pQVar3 = (QTextStream *)QTextStream::operator<<(local_4c,'\"');
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,param_1);
      QTextStream::operator<<(pQVar3,'\"');
      if (local_4c[0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_4c,' ');
      }
      FUN_41ad6ecc((QFileInfo *)&local_4c);
      QString::clear();
    }
    else {
      QFileInfo::QFileInfo((QFileInfo *)&local_4c,(QString *)&local_50);
      QFileInfo::absolutePath();
      QString::QString((QString *)local_3c,*(int *)(local_48 + 4) + 1,0);
      iVar7 = *(int *)(local_48 + 4);
      pvVar2 = memcpy((void *)(local_3c[0] + *(int *)(local_3c[0] + 0xc)),
                      (void *)(local_48 + *(int *)(local_48 + 0xc)),iVar7 << 1);
      iVar1 = *(int *)(this + 0x10);
      *(undefined2 *)((int)pvVar2 + iVar7 * 2) = 0x2f;
      *(int *)(this + 0x10) = local_3c[0];
      local_3c[0] = iVar1;
      FUN_41ad6ade((QTextStream *)local_3c);
      FUN_41ad6ade(&local_48);
      QFileInfo::~QFileInfo((QFileInfo *)&local_4c);
      QTextStream::QTextStream((QTextStream *)local_3c,(QIODevice *)aQStack_44);
      QTextStream::readAll();
      iVar1 = local_48;
      local_48 = local_50;
      local_50 = iVar1;
      FUN_41ad6ade(&local_48);
      QTextStream::~QTextStream((QTextStream *)local_3c);
    }
    QFile::~QFile(aQStack_44);
  }
  else {
    QString::clear();
  }
  iVar1 = *(int *)this;
  uVar5 = 0;
  this[0xc] = (Parser)0x0;
  uVar4 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if (((-1 < *(char *)(iVar1 + 0xb)) && (0 < *(int *)(iVar1 + 4))) && ((int)uVar4 >> 1 != 0)) {
    uVar5 = 8;
    uVar4 = 0;
  }
  FUN_41b4d824(this,0,uVar4,uVar5);
  if ((*(uint *)(*(int *)this + 8) & 0x7fffffff) < 8) {
    FUN_41b4d824(this,*(undefined4 *)(*(int *)this + 4),8,0);
  }
  puVar6 = *(uint **)this;
  if (*puVar6 < 2) {
    *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0x80;
  }
  Scanner::preprocess((Scanner *)local_3c,(QString *)&local_50,(bool *)(this + 0xc));
  Scanner::scan((QString *)local_3c,(QVector *)this);
  FUN_41ad6ade((QTextStream *)local_3c);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_41ad6ade(&local_50);
  return;
}
