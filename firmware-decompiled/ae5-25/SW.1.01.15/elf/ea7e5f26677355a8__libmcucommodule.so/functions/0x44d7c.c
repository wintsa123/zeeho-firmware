// 功能：枚举 cfmoto_audio 目录并把类型为普通文件的名称逐项追加到标准字符串向量，关闭目录后返回向量。
// 名称：getAudioFileNames[abi:cxx11]
// 地址：0x44d7c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::getAudioFileNames[abi:cxx11]() */

MCUCOMModule * __thiscall MCUCOMModule::getAudioFileNames_abi_cxx11_(MCUCOMModule *this)

{
  DIR *__dirp;
  QDebug *pQVar1;
  dirent64 *pdVar2;
  string *this_00;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  __dirp = opendir("/media/flash/userdata/cfmoto_audio");
  local_40 = 1;
  if (__dirp == (DIR *)0x0) {
    local_3c = 0x58e;
    local_38 = "mcucommodule.cpp";
    local_34 = "std::vector<std::__cxx11::basic_string<char> > MCUCOMModule::getAudioFileNames()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x58e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Unable to open directory: ");
    QDebug::operator<<(pQVar1,"/media/flash/userdata/cfmoto_audio");
    QDebug::~QDebug(aQStack_44);
  }
  else {
    local_3c = 0x591;
    local_38 = "mcucommodule.cpp";
    local_34 = "std::vector<std::__cxx11::basic_string<char> > MCUCOMModule::getAudioFileNames()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"->getAudioFileNames()");
    QDebug::~QDebug(aQStack_44);
    while (pdVar2 = readdir64(__dirp), pdVar2 != (dirent64 *)0x0) {
      if (pdVar2->d_type == '\b') {
        FUN_00042bf4((string *)&local_40,pdVar2->d_name);
        this_00 = *(string **)(this + 4);
        if (this_00 == *(string **)(this + 8)) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
                     this_00,(string *)&local_40);
        }
        else {
          std::__cxx11::string::string(this_00,(string *)&local_40);
          *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
        }
        std::__cxx11::string::_M_dispose();
        local_38 = "mcucommodule.cpp";
        local_34 =
        "std::vector<std::__cxx11::basic_string<char> > MCUCOMModule::getAudioFileNames()";
        local_40 = 1;
        local_3c = 0x596;
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"d_name:");
        QDebug::operator<<(pQVar1,pdVar2->d_name);
        QDebug::~QDebug(aQStack_44);
      }
    }
    closedir(__dirp);
  }
  return this;
}
