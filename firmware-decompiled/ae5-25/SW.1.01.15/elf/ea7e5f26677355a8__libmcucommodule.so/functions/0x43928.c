// 功能：MCUCOMModule：读取 file_size。
// 名称：read_file_size
// 地址：0x43928
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::read_file_size(char*) */

uint __thiscall MCUCOMModule::read_file_size(MCUCOMModule *this,char *param_1)

{
  FILE *__stream;
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  __stream = fopen64(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    local_2c = 1;
    uStack_28 = 0x194;
    local_24 = "mcucommodule.cpp";
    local_20 = "uint32_t MCUCOMModule::read_file_size(char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x194);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pFile NULL");
    QDebug::operator<<(pQVar1,param_1);
    uVar2 = 0xffffffff;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    fseek(__stream,0,2);
    uVar2 = ftell(__stream);
    rewind(__stream);
    fclose(__stream);
    local_2c = 1;
    uStack_28 = 0x19e;
    local_24 = "mcucommodule.cpp";
    local_20 = "uint32_t MCUCOMModule::read_file_size(char*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"file size ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,uVar2);
    QDebug::~QDebug(aQStack_30);
  }
  return uVar2;
}
