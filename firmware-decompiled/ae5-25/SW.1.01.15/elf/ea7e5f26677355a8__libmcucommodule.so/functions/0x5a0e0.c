// 功能：MCUCOMModule：读取 file。
// 名称：read_file
// 地址：0x5a0e0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::read_file() */

void __thiscall MCUCOMModule::read_file(MCUCOMModule *this)

{
  FILE *__stream;
  QDebug *pQVar1;
  size_t __size;
  uchar *param1;
  size_t sVar2;
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  QString::toStdString_abi_cxx11_();
  __stream = fopen64(local_38,"rb");
  std::__cxx11::string::_M_dispose();
  if (__stream == (FILE *)0x0) {
    local_4c = 1;
    uStack_48 = 0x19ef;
    local_44 = "mcucommodule.cpp";
    local_40 = "void MCUCOMModule::read_file()";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19ef);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pFile NULL");
    QString::toStdString_abi_cxx11_();
    QDebug::operator<<(pQVar1,local_38);
  }
  else {
    fseek(__stream,0,2);
    __size = ftell(__stream);
    rewind(__stream);
    param1 = malloc(__size);
    if (param1 == (uchar *)0x0) {
      local_4c = 1;
      uStack_48 = 0x19fd;
      local_44 = "mcucommodule.cpp";
      local_40 = "void MCUCOMModule::read_file()";
      local_3c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19fd);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Memory error");
      QString::toStdString_abi_cxx11_();
      QDebug::operator<<(pQVar1,local_38);
    }
    else {
      sVar2 = fread(param1,1,__size,__stream);
      if (__size == sVar2) {
        printf("%s",(char *)param1);
        initCRC32((stCRC32_sts *)(this + 0x14a0));
        calCRC((stCRC32_sts *)(this + 0x14a0),param1,__size);
        fclose(__stream);
        free(param1);
        return;
      }
      local_4c = 1;
      uStack_48 = 0x1a05;
      local_44 = "mcucommodule.cpp";
      local_40 = "void MCUCOMModule::read_file()";
      local_3c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1a05);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Reading error");
      QString::toStdString_abi_cxx11_();
      QDebug::operator<<(pQVar1,local_38);
    }
  }
  std::__cxx11::string::_M_dispose();
  QDebug::~QDebug(aQStack_50);
  return;
}
