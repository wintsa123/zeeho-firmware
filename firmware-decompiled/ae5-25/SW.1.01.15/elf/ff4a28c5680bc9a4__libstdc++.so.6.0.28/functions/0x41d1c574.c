// 功能：实现 do_space：处理相关业务逻辑；调用 std::filesystem::do_space、statvfs、__errno_location、_V2::generic_category、_V2::system_category，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_space
// 地址：0x41d1c574
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::do_space(char const*, unsigned long long&, unsigned long long&, unsigned long
   long&, std::error_code&) */

void std::filesystem::do_space
               (char *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
               error_code *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  statvfs sStack_60;

  iVar1 = statvfs(param_1,&sStack_60);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = _V2::generic_category();
    *(int *)param_5 = iVar1;
    *(undefined4 *)(param_5 + 4) = uVar3;
    return;
  }
  if (sStack_60.f_frsize != 0xffffffff) {
    if (sStack_60.f_blocks != 0xffffffff) {
      *param_2 = (ulonglong)sStack_60.f_blocks * (ulonglong)sStack_60.f_frsize;
    }
    if (sStack_60.f_bfree != 0xffffffff) {
      *param_3 = (ulonglong)sStack_60.f_bfree * (ulonglong)sStack_60.f_frsize;
    }
    if (sStack_60.f_bavail != 0xffffffff) {
      *param_4 = (ulonglong)sStack_60.f_bavail * (ulonglong)sStack_60.f_frsize;
    }
  }
  uVar3 = _V2::system_category();
  *(undefined4 *)param_5 = 0;
  *(undefined4 *)(param_5 + 4) = uVar3;
  return;
}
