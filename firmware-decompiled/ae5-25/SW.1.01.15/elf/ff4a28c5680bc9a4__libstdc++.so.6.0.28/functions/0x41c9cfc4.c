// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：before
// 地址：0x41c9cfc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::type_info::before(std::type_info const&) const */

uint __thiscall std::type_info::before(type_info *this,type_info *param_1)

{
  char *__s1;
  uint uVar1;
  char *pcVar2;

  __s1 = *(char **)(this + 4);
  if ((*__s1 == '*') && (pcVar2 = __s1 + 1, __s1 = __s1 + 1, *pcVar2 == '*')) {
    pcVar2 = *(char **)(param_1 + 4);
    if (*pcVar2 == '*') {
      pcVar2 = pcVar2 + 1;
    }
    return (uint)(__s1 < pcVar2);
  }
  pcVar2 = *(char **)(param_1 + 4);
  if (*pcVar2 == '*') {
    pcVar2 = pcVar2 + 1;
  }
  uVar1 = strcmp(__s1,pcVar2);
  return uVar1 >> 0x1f;
}
