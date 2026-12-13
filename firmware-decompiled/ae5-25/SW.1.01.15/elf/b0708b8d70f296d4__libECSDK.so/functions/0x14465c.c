// 功能：Util：读取 DirFreeSpace。
// 名称：getDirFreeSpace
// 地址：0x14465c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getDirFreeSpace(std::__cxx11::string const&, unsigned long long&) */

int CarbitECSDK::Util::getDirFreeSpace(string *param_1,ulonglong *param_2)

{
  int iVar1;
  int *piVar2;
  statfs sStack_48;

  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  iVar1 = statfs(*(char **)param_1,&sStack_48);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(__fsblkcnt_t *)param_2 = sStack_48.f_bavail * sStack_48.f_bsize;
    return 0;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
