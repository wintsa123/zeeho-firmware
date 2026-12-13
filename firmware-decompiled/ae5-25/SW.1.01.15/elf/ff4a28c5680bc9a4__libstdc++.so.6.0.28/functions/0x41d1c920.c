// 功能：功能未能确认；可见对 __xstat、_V2::system_category 的调用。
// 名称：last_write_time
// 地址：0x41d1c920
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::last_write_time(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::last_write_time(filesystem *this,path *param_1,error_code *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  stat sStack_70;

  iVar1 = __xstat(3,*(char **)param_1,&sStack_70);
  if (iVar1 == 0) {
    uVar3 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar3;
    *(longlong *)this =
         (longlong)sStack_70.st_mtim.tv_sec * 1000000000 + (longlong)sStack_70.st_mtim.tv_nsec +
         -0x59572d4cbf520000;
    return this;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  uVar3 = _V2::generic_category();
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x80000000;
  *(int *)param_2 = iVar1;
  *(undefined4 *)(param_2 + 4) = uVar3;
  return this;
}
