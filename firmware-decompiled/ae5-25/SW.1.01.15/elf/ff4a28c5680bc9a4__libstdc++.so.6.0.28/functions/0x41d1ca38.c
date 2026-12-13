// 功能：功能未能确认；可见对 remove、_V2::system_category 的调用。
// 名称：remove
// 地址：0x41d1ca38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::remove(std::filesystem::__cxx11::path const&, std::error_code&) */

undefined4 std::filesystem::remove(path *param_1,error_code *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = ::remove(*(char **)param_1);
  if (iVar1 == 0) {
    uVar3 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar3;
    return 1;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if (iVar1 == 2) {
    uVar3 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar3;
    return 0;
  }
  uVar3 = _V2::generic_category();
  *(int *)param_2 = iVar1;
  *(undefined4 *)(param_2 + 4) = uVar3;
  return 0;
}
