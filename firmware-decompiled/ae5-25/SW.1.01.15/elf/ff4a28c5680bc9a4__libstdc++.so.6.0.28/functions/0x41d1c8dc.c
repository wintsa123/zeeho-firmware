// 功能：功能未能确认；可见对 __xstat、_V2::system_category 的调用。
// 名称：hard_link_count
// 地址：0x41d1c8dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::hard_link_count(std::filesystem::__cxx11::path const&, std::error_code&) */

ulonglong std::filesystem::hard_link_count(path *param_1,error_code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  stat sStack_68;

  iVar1 = __xstat(3,*(char **)param_1,&sStack_68);
  if (iVar1 == 0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar2;
    return (ulonglong)sStack_68.st_nlink;
  }
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  uVar2 = _V2::generic_category();
  *(int *)param_2 = iVar1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return 0xffffffffffffffff;
}
