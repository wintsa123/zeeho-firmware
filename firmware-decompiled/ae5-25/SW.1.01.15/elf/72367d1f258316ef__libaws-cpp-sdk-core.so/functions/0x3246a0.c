// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__cxx11::string::length 的调用。
// 名称：ExtractAndSetPort
// 地址：0x3246a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::ExtractAndSetPort(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ExtractAndSetPort(URI *this,string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ostream *poVar6;
  byte *pbVar7;
  ostringstream aoStack_110 [200];
  string asStack_48 [24];
  uint local_30;
  int *local_2c;
  uint local_28;
  byte local_21;
  int local_20;
  char local_19;
  uint local_18;
  uint local_14;

  iVar3 = std::__cxx11::string::find((char *)param_1,SEPARATOR);
  if (iVar3 == -1) {
    local_14 = 0;
  }
  else {
    local_14 = iVar3 + 3;
  }
  local_18 = local_14;
  uVar4 = std::__cxx11::string::length();
  if ((local_18 < uVar4) &&
     (pcVar5 = (char *)std::__cxx11::string::at((uint)param_1), *pcVar5 == '[')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  cVar2 = (char)param_1;
  if (bVar1) {
    local_28 = std::__cxx11::string::find(cVar2,0x5d);
    if (local_28 == 0xffffffff) {
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_110);
        poVar6 = std::operator<<((ostream *)aoStack_110,"Malformed uri: ");
        pcVar5 = (char *)std::__cxx11::string::c_str();
        std::operator<<(poVar6,pcVar5);
        (**(code **)(*local_2c + 0x14))(local_2c,2,&DAT_0057c594,aoStack_110);
        std::__cxx11::ostringstream::~ostringstream(aoStack_110);
      }
    }
    else {
      local_18 = local_28;
    }
  }
  local_30 = std::__cxx11::string::find(cVar2,0x3a);
  local_19 = local_30 != 0xffffffff;
  uVar4 = std::__cxx11::string::find(cVar2,0x2f);
  if ((uVar4 < local_30) || (uVar4 = std::__cxx11::string::find(cVar2,0x3f), uVar4 < local_30)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_19 = '\0';
  }
  if (local_19 != '\0') {
    std::__cxx11::string::string(asStack_48);
    local_20 = local_30 + 1;
    pbVar7 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    local_21 = *pbVar7;
    while (local_21 - 0x30 < 10) {
      std::__cxx11::string::operator+=(asStack_48,local_21);
      local_20 = local_20 + 1;
      pbVar7 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
      local_21 = *pbVar7;
    }
    pcVar5 = (char *)std::__cxx11::string::c_str();
    iVar3 = atoi(pcVar5);
    SetPort(this,(ushort)iVar3);
    std::__cxx11::string::~string(asStack_48);
  }
  return;
}
