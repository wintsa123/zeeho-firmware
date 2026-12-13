// 功能：功能未能确认；可见对 std::__cxx11::string::find_first_not_of、Utils::Logging::GetLogSystem 的调用。
// 名称：ParseSectionDeclaration
// 地址：0x3a8a3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigFileProfileFSM::ParseSectionDeclaration(std::__cxx11::string const&,
   std::__cxx11::string&, Aws::Config::ConfigFileProfileFSM::State&) */

void __thiscall
Aws::Config::ConfigFileProfileFSM::ParseSectionDeclaration
          (ConfigFileProfileFSM *this,string *param_1,string *param_2,State *param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  ostream *poVar5;
  uint uVar6;
  ostringstream aoStack_154 [200];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  char local_15;
  uint local_14;

  local_14 = 0;
  local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
  if ((local_14 == 0xffffffff) ||
     (pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1), *pcVar3 == '[')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    local_44 = (int *)Utils::Logging::GetLogSystem();
    if ((local_44 == (int *)0x0) || (iVar4 = (**(code **)(*local_44 + 8))(local_44), iVar4 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_154);
      poVar5 = std::operator<<((ostream *)aoStack_154,
                               "First non-blank space character of a section definition must be [, line:"
                              );
      std::operator<<(poVar5,param_1);
      (**(code **)(*local_44 + 0x14))(local_44,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
      std::__cxx11::ostringstream::~ostringstream(aoStack_154);
    }
    goto LAB_003a9456;
  }
  local_14 = local_14 + 1;
  local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
  if ((local_14 == 0xffffffff) || (uVar6 = std::__cxx11::string::size(), uVar6 <= local_14)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    local_40 = (int *)Utils::Logging::GetLogSystem();
    if ((local_40 == (int *)0x0) || (iVar4 = (**(code **)(*local_40 + 8))(local_40), iVar4 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_154);
      poVar5 = std::operator<<((ostream *)aoStack_154,
                               "Unknown section found in the aws config file: ");
      std::operator<<(poVar5,param_1);
      (**(code **)(*local_40 + 0x14))(local_40,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
      std::__cxx11::ostringstream::~ostringstream(aoStack_154);
    }
    goto LAB_003a9456;
  }
  local_15 = '\0';
  if (*this != (ConfigFileProfileFSM)0x0) {
    iVar4 = std::__cxx11::string::rfind((char *)param_1,0x58794c);
    if (iVar4 == -1) {
      local_15 = '\x01';
    }
    else {
      local_14 = local_14 + 7;
      uVar6 = std::__cxx11::string::size();
      if (local_14 < uVar6) {
        pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
        pcVar3 = std::find<char_const*,char>("\t ","",pcVar3);
        if (pcVar3 == "") goto LAB_003a8c84;
        bVar2 = false;
      }
      else {
LAB_003a8c84:
        bVar2 = true;
      }
      if (bVar2) {
        local_1c = (int *)Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_154);
          poVar5 = std::operator<<((ostream *)aoStack_154,
                                   "Expected a blank space after \"profile\" keyword: ");
          std::operator<<(poVar5,param_1);
          (**(code **)(*local_1c + 0x14))
                    (local_1c,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
          std::__cxx11::ostringstream::~ostringstream(aoStack_154);
        }
        goto LAB_003a9456;
      }
      local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
    }
  }
  std::__cxx11::string::string(asStack_74);
  ParseIdentifier(asStack_8c,(uint)this,param_1);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    iVar4 = std::__cxx11::string::length();
    local_14 = local_14 + iVar4;
    if (local_15 != '\0') {
      bVar2 = std::operator!=(asStack_8c,"default");
      if ((bVar2) && (bVar2 = std::operator!=(asStack_8c,"sso-session"), bVar2)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        local_20 = (int *)Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_154);
          poVar5 = std::operator<<((ostream *)aoStack_154,
                                   "In configuration files, the profile name must start with profile keyword (except default profile): "
                                  );
          std::operator<<(poVar5,param_1);
          (**(code **)(*local_20 + 0x14))
                    (local_20,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
          std::__cxx11::ostringstream::~ostringstream(aoStack_154);
        }
        bVar2 = false;
        goto LAB_003a9428;
      }
      bVar2 = std::operator!=(asStack_8c,"sso-session");
      if (bVar2) {
        *(undefined4 *)param_3 = 1;
        std::__cxx11::string::operator=(param_2,asStack_8c);
      }
    }
    if ((*this != (ConfigFileProfileFSM)0x1) ||
       (bVar2 = std::operator!=(asStack_8c,"sso-session"), bVar2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      *(undefined4 *)param_3 = 1;
      std::__cxx11::string::operator=(param_2,asStack_8c);
    }
    if ((*this == (ConfigFileProfileFSM)0x0) ||
       (bVar2 = std::operator==(asStack_8c,"sso-session"), !bVar2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
      if (local_14 == 0xffffffff) {
        local_28 = (int *)Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_154);
          poVar5 = std::operator<<((ostream *)aoStack_154,
                                   "Expected a blank space after \"sso_session\" keyword: ");
          std::operator<<(poVar5,param_1);
          (**(code **)(*local_28 + 0x14))
                    (local_28,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
          std::__cxx11::ostringstream::~ostringstream(aoStack_154);
        }
        bVar2 = false;
      }
      else {
        ParseIdentifier(asStack_5c,(uint)this,param_1);
        std::__cxx11::string::operator=(asStack_8c,asStack_5c);
        std::__cxx11::string::~string(asStack_5c);
        cVar1 = std::__cxx11::string::empty();
        if (cVar1 == '\x01') {
          iVar4 = std::__cxx11::string::length();
          local_14 = local_14 + iVar4;
          *(undefined4 *)param_3 = 2;
          std::__cxx11::string::operator=(param_2,asStack_8c);
          goto LAB_003a9154;
        }
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_154);
          poVar5 = std::operator<<((ostream *)aoStack_154,"Failed to parse section identifier: ");
          poVar5 = std::operator<<(poVar5,asStack_74);
          poVar5 = std::operator<<(poVar5," ");
          std::operator<<(poVar5,param_1);
          (**(code **)(*local_24 + 0x14))
                    (local_24,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
          std::__cxx11::ostringstream::~ostringstream(aoStack_154);
        }
        bVar2 = false;
      }
    }
    else {
LAB_003a9154:
      local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
      if (local_14 == 0xffffffff) {
        local_38 = (int *)Utils::Logging::GetLogSystem();
        if ((local_38 == (int *)0x0) || (iVar4 = (**(code **)(*local_38 + 8))(local_38), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_154);
          poVar5 = std::operator<<((ostream *)aoStack_154,
                                   "Expected a non-blank space after section identifier (i.e. missing \"]\"): "
                                  );
          std::operator<<(poVar5,param_1);
          (**(code **)(*local_38 + 0x14))
                    (local_38,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
          std::__cxx11::ostringstream::~ostringstream(aoStack_154);
        }
        bVar2 = false;
      }
      else {
        pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
        if (*pcVar3 == ']') {
          local_14 = local_14 + 1;
          local_14 = std::__cxx11::string::find_first_not_of((char *)param_1,0x5879ec);
          if (local_14 == 0xffffffff) {
LAB_003a92f2:
            bVar2 = false;
          }
          else {
            pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
            pcVar3 = std::find<char_const*,char>("#;","",pcVar3);
            if (pcVar3 != "") goto LAB_003a92f2;
            bVar2 = true;
          }
          if (bVar2) {
            local_30 = (int *)Utils::Logging::GetLogSystem();
            if ((local_30 == (int *)0x0) ||
               (iVar4 = (**(code **)(*local_30 + 8))(local_30), iVar4 < 2)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              std::__cxx11::ostringstream::ostringstream(aoStack_154);
              poVar5 = std::operator<<((ostream *)aoStack_154,
                                       "Found unexpected characters after closing bracket of Section Identifier "
                                      );
              std::operator<<(poVar5,param_1);
              (**(code **)(*local_30 + 0x14))
                        (local_30,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
              std::__cxx11::ostringstream::~ostringstream(aoStack_154);
            }
            bVar2 = false;
          }
          else {
            if (((*(int *)param_3 == 2) || (*(int *)param_3 == 1)) &&
               (iVar4 = std::__cxx11::string::empty(), iVar4 == 0)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              local_2c = (int *)Utils::Logging::GetLogSystem();
              if ((local_2c == (int *)0x0) ||
                 (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 1)) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              if (bVar2) {
                std::__cxx11::ostringstream::ostringstream(aoStack_154);
                poVar5 = std::operator<<((ostream *)aoStack_154,
                                         "Unexpected parser state after attempting to parse section "
                                        );
                std::operator<<(poVar5,param_1);
                (**(code **)(*local_2c + 0x14))
                          (local_2c,1,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
                std::__cxx11::ostringstream::~ostringstream(aoStack_154);
              }
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
          }
        }
        else {
          local_34 = (int *)Utils::Logging::GetLogSystem();
          if ((local_34 == (int *)0x0) ||
             (iVar4 = (**(code **)(*local_34 + 8))(local_34), iVar4 < 2)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            std::__cxx11::ostringstream::ostringstream(aoStack_154);
            poVar5 = std::operator<<((ostream *)aoStack_154,
                                     "Missing closing bracket after Section Identifier (i.e. missing \"]\" or extra non-blank characters before \"]\"): "
                                    );
            std::operator<<(poVar5,param_1);
            (**(code **)(*local_34 + 0x14))
                      (local_34,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
            std::__cxx11::ostringstream::~ostringstream(aoStack_154);
          }
          bVar2 = false;
        }
      }
    }
  }
  else {
    local_3c = (int *)Utils::Logging::GetLogSystem();
    if ((local_3c == (int *)0x0) || (iVar4 = (**(code **)(*local_3c + 8))(local_3c), iVar4 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_154);
      poVar5 = std::operator<<((ostream *)aoStack_154,"Failed to parse section identifier: ");
      poVar5 = std::operator<<(poVar5,asStack_74);
      poVar5 = std::operator<<(poVar5," ");
      std::operator<<(poVar5,param_1);
      (**(code **)(*local_3c + 0x14))(local_3c,2,"Aws::Config::ConfigFileProfileFSM",aoStack_154);
      std::__cxx11::ostringstream::~ostringstream(aoStack_154);
    }
    bVar2 = false;
  }
LAB_003a9428:
  std::__cxx11::string::~string(asStack_8c);
  std::__cxx11::string::~string(asStack_74);
  if (bVar2) {
    return;
  }
LAB_003a9456:
  std::__cxx11::string::erase((uint)param_2,0);
  *(undefined4 *)param_3 = 3;
  return;
}
