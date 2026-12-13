// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：RemoveDirectoryIfExists
// 地址：0x38b630
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::RemoveDirectoryIfExists(char const*) */

undefined4 Aws::FileSystem::RemoveDirectoryIfExists(char *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  undefined4 uVar5;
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
    poVar3 = std::operator<<((ostream *)aoStack_e4,"Deleting directory: ");
    std::operator<<(poVar3,param_1);
    (**(code **)(*local_14 + 0x14))(local_14,4,DAT_006717d8,aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  local_18 = rmdir(param_1);
  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    poVar3 = std::operator<<((ostream *)aoStack_e4,"Deletion of directory: ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3," Returned error code: ");
    piVar4 = __errno_location();
    std::ostream::operator<<(poVar3,*piVar4);
    (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_006717d8,aoStack_e4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  if (((local_18 == 0) || (piVar4 = __errno_location(), *piVar4 == 0x14)) ||
     (piVar4 = __errno_location(), *piVar4 == 2)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
