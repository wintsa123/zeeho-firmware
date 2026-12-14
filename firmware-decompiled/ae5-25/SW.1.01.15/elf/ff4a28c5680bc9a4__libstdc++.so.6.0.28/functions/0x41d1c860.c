// 功能：实现 file_size：检查条件或比较数据并返回判断结果；调用 std::filesystem::file_size、__xstat、_V2::system_category、_V2::generic_category、__errno_location，操作全局量 LAB_41d1c8ae，根据条件分支处理，读写参数对象字段。
// 名称：file_size
// 地址：0x41d1c860
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::file_size(std::filesystem::__cxx11::path const&, std::error_code&) */

__off_t std::filesystem::file_size(path *param_1,error_code *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  stat sStack_68;

  iVar1 = __xstat(3,*(char **)param_1,&sStack_68);
  if (iVar1 == 0) {
    uVar3 = _V2::system_category();
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = uVar3;
    if ((sStack_68.st_mode & 0xf000) != 0x8000) {
      if ((sStack_68.st_mode & 0xf000) == 0x4000) {
        uVar3 = _V2::generic_category();
        *(undefined4 *)(param_2 + 4) = uVar3;
        *(undefined4 *)param_2 = 0x15;
        return 0xffffffff;
      }
      goto LAB_41d1c8ae;
    }
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = _V2::generic_category();
    *(int *)param_2 = iVar1;
    *(undefined4 *)(param_2 + 4) = uVar3;
    sStack_68.st_size = -1;
    if (iVar1 == 0) {
LAB_41d1c8ae:
      uVar3 = _V2::generic_category();
      *(undefined4 *)(param_2 + 4) = uVar3;
      *(undefined4 *)param_2 = 0x5f;
      return 0xffffffff;
    }
  }
  return sStack_68.st_size;
}
