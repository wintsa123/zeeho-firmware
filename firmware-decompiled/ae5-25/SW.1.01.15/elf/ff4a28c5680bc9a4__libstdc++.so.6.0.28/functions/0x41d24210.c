// 功能：实现 _M_find_extension：查询、读取或获取所需数据；调用 std::filesystem::__cxx11::path::_M_find_extension、std::__cxx11::string::rfind，根据条件分支处理，返回处理结果。
// 名称：_M_find_extension
// 地址：0x41d24210
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_M_find_extension() const */

void std::filesystem::__cxx11::path::_M_find_extension(void)

{
  undefined4 *in_r0;
  int iVar1;
  string *in_r1;
  int *piVar2;

  piVar2 = *(int **)(in_r1 + 0x18);
  if (((((uint)piVar2 & 3) == 3) ||
      ((((((uint)piVar2 & 3) == 0 && ((int *)((uint)piVar2 & 0xfffffffc) != (int *)0x0)) &&
        (*(int *)((uint)piVar2 & 0xfffffffc) != 0)) &&
       (in_r1 = (string *)(piVar2 + *piVar2 * 8 + -6), (piVar2[*piVar2 * 8] & 3U) == 3)))) &&
     (*(uint *)(in_r1 + 4) != 0)) {
    if (((*(uint *)(in_r1 + 4) < 3) && (**(char **)in_r1 == '.')) ||
       (iVar1 = std::__cxx11::string::rfind(in_r1,'.',0xffffffff), iVar1 == 0)) {
      *in_r0 = in_r1;
      in_r0[1] = 0xffffffff;
      return;
    }
    *in_r0 = in_r1;
    in_r0[1] = iVar1;
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  return;
}
