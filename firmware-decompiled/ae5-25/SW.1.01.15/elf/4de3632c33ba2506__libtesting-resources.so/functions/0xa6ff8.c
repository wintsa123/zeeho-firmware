// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::__cxx11::string::size 的调用。
// 名称：FUN_000a6ff8
// 地址：0xa6ff8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6ff8(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *local_28;
  char *local_14;
  char *local_10;
  char *local_c;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = std::__cxx11::string::size();
  pcVar3 = pcVar1 + iVar2;
  local_28 = param_2;
  local_14 = pcVar1;
  local_10 = param_2;
  local_c = pcVar1;
LAB_000a7026:
  if ((param_3 <= local_28) && (pcVar3 <= local_c)) {
    return 1;
  }
  if (local_28 < param_3) {
    if (*local_28 == '*') {
      local_10 = local_28;
      local_14 = local_c + 1;
      local_28 = local_28 + 1;
      goto LAB_000a7026;
    }
    if (*local_28 == '?') {
      if (pcVar3 <= local_c) goto LAB_000a709a;
      local_28 = local_28 + 1;
      local_c = local_c + 1;
      goto LAB_000a7026;
    }
    if ((local_c < pcVar3) && (*local_c == *local_28)) {
      local_28 = local_28 + 1;
      local_c = local_c + 1;
      goto LAB_000a7026;
    }
  }
LAB_000a709a:
  if ((local_14 <= pcVar1) || (pcVar3 < local_14)) {
    return 0;
  }
  local_28 = local_10;
  local_c = local_14;
  goto LAB_000a7026;
}
