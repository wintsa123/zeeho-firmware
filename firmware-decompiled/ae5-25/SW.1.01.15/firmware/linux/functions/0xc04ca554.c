// 功能：功能未能确认；可见对 xlate_dir、strlen 的调用。
// 名称：xlate_dir
// 地址：0xc04ca554
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xlate_dir(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  char *__s;

  uVar2 = param_1 + 4;
  if ((param_2[8] == 0) || (uVar2 = xlate_dir(), 0xfffff000 < uVar2)) {
    return uVar2;
  }
  __s = *(char **)*param_2;
  sVar1 = strlen(__s);
  uVar2 = find_subdir(uVar2,__s,sVar1,param_4);
  return uVar2;
}
