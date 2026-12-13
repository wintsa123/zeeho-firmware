// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：FUN_00328d34
// 地址：0x328d34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00328d34(char *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  ostringstream aoStack_13c [200];
  StringUtils aSStack_74 [12];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  StringUtils aSStack_4c [24];
  StringUtils aSStack_34 [24];
  int *local_1c;
  int *local_18;
  int local_14;

  if (param_1 == (char *)0x0) {
    param_3 = 0;
  }
  else {
    local_14 = param_4;
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_13c);
      std::operator<<((ostream *)aoStack_13c,param_1);
      (**(code **)(*local_18 + 0x14))(local_18,6,DAT_0067158c,aoStack_13c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_13c);
    }
    local_1c = *(int **)(local_14 + 8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_68,param_1,aaStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    Aws::Utils::StringUtils::Split(aSStack_74,asStack_68,':',2);
    iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_74);
    if (iVar2 == 2) {
      pcVar4 = *(code **)(*local_1c + 0x34);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_74,0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_(aSStack_4c,pcVar3);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_74,1);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_(aSStack_34,pcVar3);
      (*pcVar4)(local_1c,aSStack_4c,aSStack_34);
      std::__cxx11::string::~string((string *)aSStack_34);
      std::__cxx11::string::~string((string *)aSStack_4c);
    }
    param_3 = param_3 * param_2;
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_74);
    std::__cxx11::string::~string(asStack_68);
  }
  return param_3;
}
