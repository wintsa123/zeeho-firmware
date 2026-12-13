// 功能：功能未能确认；可见对 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：CurlDebugCallback
// 地址：0x329bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* CurlDebugCallback(void*, curl_infotype, char*, unsigned int, void*) */

undefined4 CurlDebugCallback(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_148 [200];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  int *local_1c;
  int *local_18;
  int *local_14;

  if ((param_2 == 5) || (param_2 == 6)) {
    local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_148);
      poVar3 = std::operator<<((ostream *)aoStack_148,"(");
      CurlInfoTypeToString_abi_cxx11_(asStack_68,param_2);
      poVar3 = std::operator<<(poVar3,asStack_68);
      poVar3 = std::operator<<(poVar3,") ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_4);
      std::operator<<(poVar3," bytes");
      std::__cxx11::string::~string(asStack_68);
      (**(code **)(*local_1c + 0x14))(local_1c,5,&DAT_0057cd08,aoStack_148);
      std::__cxx11::ostringstream::~ostringstream(aoStack_148);
    }
  }
  else if ((param_2 == 3) || (param_2 == 4)) {
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_148);
      poVar3 = std::operator<<((ostream *)aoStack_148,"(");
      CurlInfoTypeToString_abi_cxx11_(asStack_50,param_2);
      poVar3 = std::operator<<(poVar3,asStack_50);
      poVar3 = std::operator<<(poVar3,") ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_4);
      std::operator<<(poVar3," bytes");
      std::__cxx11::string::~string(asStack_50);
      (**(code **)(*local_18 + 0x14))(local_18,6,&DAT_0057cd08,aoStack_148);
      std::__cxx11::ostringstream::~ostringstream(aoStack_148);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,param_3,param_4,aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_148);
      poVar3 = std::operator<<((ostream *)aoStack_148,"(");
      CurlInfoTypeToString_abi_cxx11_(asStack_34,param_2);
      poVar3 = std::operator<<(poVar3,asStack_34);
      poVar3 = std::operator<<(poVar3,") ");
      std::operator<<(poVar3,asStack_80);
      std::__cxx11::string::~string(asStack_34);
      (**(code **)(*local_14 + 0x14))(local_14,5,&DAT_0057cd08,aoStack_148);
      std::__cxx11::ostringstream::~ostringstream(aoStack_148);
    }
    std::__cxx11::string::~string(asStack_80);
  }
  return 0;
}
