// 功能：filesystem：创建 hard_link。
// 名称：create_hard_link
// 地址：0x41d1c5d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::create_hard_link(std::filesystem::__cxx11::path const&,
   std::filesystem::__cxx11::path const&, std::error_code&) */

void std::filesystem::create_hard_link(path *param_1,path *param_2,error_code *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = link(*(char **)param_1,*(char **)param_2);
  if (iVar3 == 0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar2;
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  uVar2 = _V2::generic_category();
  *(int *)param_3 = iVar3;
  *(undefined4 *)(param_3 + 4) = uVar2;
  return;
}
