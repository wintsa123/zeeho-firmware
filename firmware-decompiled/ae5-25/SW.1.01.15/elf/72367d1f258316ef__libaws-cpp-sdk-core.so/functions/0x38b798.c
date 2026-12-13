// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：RelocateFileOrDirectory
// 地址：0x38b798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::RelocateFileOrDirectory(char const*, char const*) */

bool Aws::FileSystem::RelocateFileOrDirectory(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  ostringstream aoStack_e4 [200];
  int *local_1c;
  int local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    poVar3 = std::operator<<((ostream *)aoStack_e4,"Moving file at ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3," to ");
    std::operator<<(poVar3,param_2);
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_006717d8,aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  local_18 = rename(param_1,param_2);
  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    poVar3 = std::operator<<((ostream *)aoStack_e4,"The moving operation of file at ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3," to ");
    poVar3 = std::operator<<(poVar3,param_2);
    poVar3 = std::operator<<(poVar3," Returned error code of ");
    piVar4 = __errno_location();
    std::ostream::operator<<(poVar3,*piVar4);
    (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_006717d8,aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  return local_18 == 0;
}
